#include <iostream>
#include <string>
#include <vector>
#include "singletons/AuthenticationManager.hpp"
#include "singletons/UserManager.hpp"
#include "singletons/TopicManager.hpp"
#include "models/User.hpp"
#include "models/Topic.hpp"
using namespace std;


int main() {
    AuthenticationManager* authenticationManager = AuthenticationManager::getInstance();
    UserManager* userManager = UserManager::getInstance();
    TopicManager* topicManager = TopicManager::getInstance();

    userManager->addUser("john");
    userManager->addUser("mark");
    userManager->addUser("steve");
    userManager->addUser("rachel");

    topicManager->addTopic("Dinosours");
    topicManager->addTopic("Airplanes");
    topicManager->addTopic("AI and Data Science");
    topicManager->addTopic("DSA");
    topicManager->addTopic("System Design");

    bool flag = true;
    while(flag) {
        cout << endl;
        User* currentUser = authenticationManager->getCurrentUser();
        if(currentUser) {
            cout << "Options: " << endl;
            cout << "1. List topics" << endl;
            cout << "2. Subscribe to topic" << endl;
            cout << "3. Publish on topic" << endl;
            cout << "4. Logout" << endl;
            cout << "Press any other key to exit." << endl;

            int choice;
            cout << "choice: ";
            cin >> choice;
            switch(choice) {
                case 1: {
                    cout << endl << "Topics: " << endl;
                    vector<Topic*> topics = topicManager->getTopics();
                    int index = 0;
                    for(Topic* topic : topics)
                        cout << "[Topic #" << ++index << " " << topic->getName() << "]" << endl;
                    break;
                }
                case 2: {
                    int index;
                    cout << endl << "Topic no. to subscribe: ";
                    cin >> index;
                    index--;
                    vector<Topic*> topics = topicManager->getTopics();
                    if(index < 0 || index >= topics.size()) {
                        cout << "[ERROR Invalid topic no.!]" << endl;
                        break;
                    }
                    Topic* topic = topics[index];
                    topic->subscribe(currentUser);
                    break;
                }
                case 3: {
                    int index;
                    cout << endl << "Topic no. to publish: ";
                    cin >> index;
                    index--;
                    vector<Topic*> topics = topicManager->getTopics();
                    if(index < 0 || index >= topics.size()) {
                        cout << "[ERROR Invalid topic no.!]" << endl;
                        break;
                    }
                    cin.ignore();
                    string message;
                    cout << "Message: ";
                    getline(cin, message);
                    Topic* topic = topics[index];
                    topic->publish(message);
                    break;
                }
                case 4: {
                    cout << endl << "[" << currentUser->getName() << " logged out.]" << endl;
                    authenticationManager->logout();
                    break;
                }
                default: {
                    cout << "[Exiting...]" << endl;
                    flag = false;
                    break;
                }
            }
        } else {
            cout << "Options: " << endl;
            cout << "1. Login" << endl;
            cout << "Press any other key to exit." << endl;

            int choice;
            cout << "choice: ";
            cin >> choice;
            switch(choice) {
                case 1: {
                    string name;
                    cout << endl << "name: ";
                    cin >> name;
                    if(!authenticationManager->login(name)) {
                        cout << "[ERROR Invalid username!]" << endl;
                        break;
                    }
                    cout << endl << "[" << name << " logged in.]" << endl;
                    break;
                }
                default: {
                    cout << "[Exiting...]" << endl;
                    flag = false;
                    break;
                }
            }
        }
        cout << endl;
    }

    return 0;
}
