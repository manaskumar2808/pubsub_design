#ifndef TOPIC_MANAGER_HPP
#define TOPIC_MANAGER_HPP

#include <vector>
#include <string>
using namespace std;

class Topic;

class TopicManager {
    vector<Topic*> topics;
    static TopicManager* instance;

    TopicManager();
public:
    static TopicManager* getInstance();
    void addTopic(string name);
    vector<Topic*> getTopics();
    Topic* getTopic(string name);
};

#endif