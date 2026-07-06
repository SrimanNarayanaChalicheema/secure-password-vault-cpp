#ifndef PASSWORD_H
#define PASSWORD_H

#include <string>

using namespace std;

class Password
{
private:
    string website;
    string username;
    string password;
    string category;

public:
    Password();

    Password(string website,
             string username,
             string password,
             string category);

    string getWebsite() const;
    string getUsername() const;
    string getPassword() const;
    string getCategory() const;

    string toFileString() const;
};

#endif