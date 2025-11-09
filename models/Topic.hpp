#ifndef TOPIC_HPP
#define TOPIC_HPP

#include <vector>
#include <string>
#include "User.hpp"
using namespace std;

class Topic {
    string name;
    vector<User*> subscribers;

public:
    Topic(string name);
    void subscribe(User* user);
    void publish(string message);
    string getName();
    vector<User*> getSubscribers();
};

#endif