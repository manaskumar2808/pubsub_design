#ifndef USER_MANAGER_HPP
#define USER_MANAGER_HPP

#include <vector>
#include <string>
using namespace std;

class User;

class UserManager {
    vector<User*> users;
    static UserManager* instance;

    UserManager();
public:
    static UserManager* getInstance();
    void addUser(string name);
    vector<User*> getUsers();
    User* getUser(string name);
};

#endif