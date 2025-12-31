#include <iostream>
//#include <pthread>
#include <thread>
#include "../include/logger.hpp"

using namespace std;

void user1log() {
    Logger *logger1 = Logger::getlogger();
    logger1->Log("log message from use 1\n");
}

void user2log() {
    Logger *logger2 =  Logger::getlogger();
    logger2->Log("log message from user2\n");
}

int main() {
    thread t1(user1log);
    thread t2(user2log);


    t1.join();
    t2.join();


    return 0;
}