#include <iostream>
#include "Topic.hpp"
#include "User.hpp"

Topic::Topic(string name) {
    this->name = name;
}

string Topic::getName() { return name; }

void Topic::subscribe(User* user) {
    cout << "[SUBSCRIBED topic:\"" << name << "\" user:" << user->getName() << "]";
    subscribers.push_back(user);
}

void Topic::publish(string message) {
    for(User* subscriber : subscribers) {
        subscriber->update(message, this);
    }
}

vector<User*> Topic::getSubscribers() { return subscribers; }