#ifndef AUTHENTICATION_MANAGER_HPP
#define AUTHENTICATION_MANAGER_HPP

#include <string>
using namespace std;

class User;

class AuthenticationManager {
    User* currentUser;
    static AuthenticationManager* instance;

    AuthenticationManager();
public:

    static AuthenticationManager* getInstance();
    bool login(string name);
    void logout();
    User* getCurrentUser();
};

#endif