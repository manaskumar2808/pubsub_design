#ifndef USER_HPP
#define USER_HPP

#include "../interfaces/IPublisher.hpp"
#include "../interfaces/ISubscriber.hpp"

class User : public IPublisher, ISubscriber {
    string name;

public:
    User(string name);
    string getName();
    void publish(string message, Topic* topic);
    void update(string message, Topic* topic);
    void subscribe(Topic* topic);
};

#endif