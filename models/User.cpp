#include <iostream>
#include "User.hpp"
#include "Topic.hpp"

User::User(string name) {
    this->name = name;
}

string User::getName() { return name; }

void User::publish(string message, Topic* topic) {
    topic->publish(message);
}

void User::update(string message, Topic* topic) {
    cout << "[RECEIVED user:" << name << " topic:\"" << topic->getName() << "\" message:\"" << message << "\"]" << endl; 
}

void User::subscribe(Topic* topic) {
    topic->subscribe(this);
}