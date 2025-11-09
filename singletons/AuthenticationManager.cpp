#include <iostream>
#include "AuthenticationManager.hpp"
#include "UserManager.hpp"
#include "../models/User.hpp"
using namespace std;

AuthenticationManager* AuthenticationManager::instance = nullptr;

AuthenticationManager::AuthenticationManager() {}

AuthenticationManager* AuthenticationManager::getInstance() { 
    if(instance == nullptr)
        instance = new AuthenticationManager();
    return instance;
}

bool AuthenticationManager::login(string name) {
    User* existingUser = UserManager::getInstance()->getUser(name);
    if(!existingUser)
        return false;

    currentUser = existingUser;
    return true;
}

void AuthenticationManager::logout() {
    currentUser = nullptr;
}

User* AuthenticationManager::getCurrentUser() { return currentUser; }