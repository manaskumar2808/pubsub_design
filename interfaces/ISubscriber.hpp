#ifndef ISUBSCRIBER_HPP
#define ISUBSCRIBER_HPP

#include <string>
using namespace std;

class Topic;

class ISubscriber {
public:
    virtual void update(string message, Topic* topic) = 0;
    virtual void subscribe(Topic* topic) = 0;
};

#endif