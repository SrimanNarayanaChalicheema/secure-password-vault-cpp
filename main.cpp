#include <iostream>
#include "PasswordVault.h"

using namespace std;

int main()
{
    PasswordVault vault;

    int choice;

    do
    {
        cout << "\n========== PASSWORD VAULT ==========\n";
        cout << "1. Add Password\n";
        cout << "2. View Passwords\n";
        cout << "3. Search Password\n";
        cout << "4. Delete Password\n";
        cout << "5. Exit\n";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice)
        {
        case 1:
            vault.addPassword();
            break;

        case 2:
            vault.viewPasswords();
            break;

        case 3:
            vault.searchPassword();
            break;

        case 4:
            vault.deletePassword();
            break;

        case 5:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice.\n";
        }

    } while(choice != 5);

    return 0;
}