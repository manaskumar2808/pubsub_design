#include "TopicManager.hpp"
#include "../models/Topic.hpp"

TopicManager* TopicManager::instance = nullptr;

TopicManager::TopicManager() {}

TopicManager* TopicManager::getInstance() { 
    if(instance == nullptr)
        instance = new TopicManager();
    return instance;
}

void TopicManager::addTopic(string name) {
    Topic* topic = new Topic(name);
    topics.push_back(topic);
}

vector<Topic*> TopicManager::getTopics() { return topics; }

Topic* TopicManager::getTopic(string name) { 
    for(Topic* topic : topics) {
        if(topic->getName() == name) {
            return topic;
        }
    }
    return nullptr;
}