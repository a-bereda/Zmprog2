#include "Logger.h"

Logger* Logger::logger = nullptr;
Logger* Logger::GetInstance() {
    if (logger == nullptr) {
        logger = new Logger();
    }
    return logger;
}

void Logger::Log(const string& dzialanie) {
    if (licznik < 100) {
        logs[licznik++] = dzialanie;
    }
    for (int i = 0; i < licznik; i++) {
        cout << logs[i] << endl;
    }
}

// void Logger::PokazHistorie() const {
//     for (int i = 0; i < licznik; i++) {
//         cout << logs[i] << endl;  
//     }
// }
void Logger::PokazHistorie() const {
    if (licznik == 0) {
        cout << "Brak historii logów." << endl;
        return;
    }

    cout << "Historia logów:" << endl;
    for (int i = 0; i < licznik; ++i) {
        cout << i + 1 << ". " << logs[i] << endl;
    }
}