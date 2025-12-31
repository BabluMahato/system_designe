#include "../include/logger.hpp"
#include <string.h>
#include <iostream>
#include<unistd.h>  
#include <mutex>


using namespace std;

Logger* Logger::logger_instance = nullptr;
int Logger::cnt = 0;
mutex mtx;

Logger::Logger() {
    Logger::cnt++;
    cout<<"new instance created "<<cnt<<endl;
}

void Logger::Log(char* msg) {
     cout<< msg <<endl;
}

Logger*  Logger::getlogger() {

    if(Logger::logger_instance == NULL) { // to avoid multiple time lock, it is expensive
        mtx.lock();
        if(Logger::logger_instance == NULL) {

            Logger::logger_instance = new Logger();
        }

        mtx.unlock();
    }
    return Logger::logger_instance;
}