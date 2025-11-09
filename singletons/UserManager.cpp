#include "UserManager.hpp"
#include "../models/User.hpp"

UserManager* UserManager::instance = nullptr;

UserManager::UserManager() {}

UserManager* UserManager::getInstance() {
    if(instance == nullptr)
        instance = new UserManager();
    return instance;
}

void UserManager::addUser(string name) {
    User* user = new User(name);
    users.push_back(user);
}

vector<User*> UserManager::getUsers() { return users; }

User* UserManager::getUser(string name) {
    for(User* user : users) {
        if(user->getName() == name)
            return user;
    }
    return nullptr;
}