#ifndef LOGGER_H
#define LOGGER_H

#include <string>
#include <iostream>
using namespace std;

class Logger {
private:
    static Logger* logger;
    string logs[100];
    int licznik;
    Logger() : licznik(0) {}

public:
    Logger(const Logger&) = delete;
    void operator=(const Logger&) = delete;
    static Logger* GetInstance();
    void Log(const string& dzialanie);
    void PokazHistorie() const;
};

#endif 