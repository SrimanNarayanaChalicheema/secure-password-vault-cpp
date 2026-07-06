#ifndef PASSWORDVAULT_H
#define PASSWORDVAULT_H

#include <vector>
#include "Password.h"

using namespace std;

class PasswordVault
{
private:
    vector<Password> passwords;

public:
    PasswordVault();

    void addPassword();
    void viewPasswords();
    void searchPassword();
    void deletePassword();

    void loadFromFile();
    void saveToFile();
};

#endif