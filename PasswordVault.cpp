#include "PasswordVault.h"

#include <iostream>
#include <fstream>
#include <sstream>

using namespace std;

PasswordVault::PasswordVault()
{
    loadFromFile();
}

void PasswordVault::addPassword()
{
    string website, username, password, category;

    cout << "\nWebsite : ";
    cin >> website;

    cout << "Username : ";
    cin >> username;

    cout << "Password : ";
    cin >> password;

    cout << "Category : ";
    cin >> category;

    passwords.push_back(
        Password(website, username, password, category));

    saveToFile();

    cout << "\nPassword Added Successfully!\n";
}

void PasswordVault::viewPasswords()
{
    if(passwords.empty())
    {
        cout << "\nNo Passwords Found.\n";
        return;
    }

    cout << "\n-----------------------------\n";

    for(auto &p : passwords)
    {
        cout << "Website : " << p.getWebsite() << endl;
        cout << "Username: " << p.getUsername() << endl;
        cout << "Password: " << p.getPassword() << endl;
        cout << "Category: " << p.getCategory() << endl;
        cout << "-----------------------------\n";
    }
}

void PasswordVault::searchPassword()
{
    string website;

    cout << "\nEnter Website: ";
    cin >> website;

    bool found = false;

    for(auto &p : passwords)
    {
        if(p.getWebsite() == website)
        {
            found = true;

            cout << "\nWebsite : " << p.getWebsite() << endl;
            cout << "Username: " << p.getUsername() << endl;
            cout << "Password: " << p.getPassword() << endl;
            cout << "Category: " << p.getCategory() << endl;
        }
    }

    if(!found)
        cout << "\nPassword Not Found.\n";
}

void PasswordVault::deletePassword()
{
    string website;

    cout << "\nEnter Website: ";
    cin >> website;

    for(auto it = passwords.begin(); it != passwords.end(); it++)
    {
        if(it->getWebsite() == website)
        {
            passwords.erase(it);
            saveToFile();

            cout << "\nDeleted Successfully.\n";
            return;
        }
    }

    cout << "\nPassword Not Found.\n";
}

void PasswordVault::saveToFile()
{
    ofstream fout("passwords.txt");

    for(auto &p : passwords)
    {
        fout << p.toFileString() << endl;
    }

    fout.close();
}

void PasswordVault::loadFromFile()
{
    ifstream fin("passwords.txt");

    if(!fin)
        return;

    string line;

    while(getline(fin, line))
    {
        stringstream ss(line);

        string website, username, password, category;

        getline(ss, website, '|');
        getline(ss, username, '|');
        getline(ss, password, '|');
        getline(ss, category);

        passwords.push_back(
            Password(website,
                     username,
                     password,
                     category));
    }

    fin.close();
}