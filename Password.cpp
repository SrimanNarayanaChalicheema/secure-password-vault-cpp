#include "Password.h"

Password::Password() {}

Password::Password(string website,
                   string username,
                   string password,
                   string category)
{
    this->website = website;
    this->username = username;
    this->password = password;
    this->category = category;
}

string Password::getWebsite() const
{
    return website;
}

string Password::getUsername() const
{
    return username;
}

string Password::getPassword() const
{
    return password;
}

string Password::getCategory() const
{
    return category;
}

string Password::toFileString() const
{
    return website + "|" + username + "|" + password + "|" + category;
}