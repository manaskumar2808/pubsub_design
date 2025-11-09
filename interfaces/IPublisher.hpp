#ifndef IPUBLISHER_HPP
#define IPUBLISHER_HPP

#include <string>
using namespace std;

class Topic;

class IPublisher {
public:
    virtual void publish(string message, Topic* topic) = 0;
};

#endif