#ifndef logger_h
#define logger_h
#include <string.h>
#include <mutex>

using namespace std;

class Logger  {
    private:
    static int cnt ;
    static Logger* logger_instance; 
    Logger();
    Logger(const Logger &log);
    Logger operator=(const Logger &log);
    

    public:

    void Log(char* msg);
    static Logger *getlogger();
};

#endif
