#include <iostream>
#include "Logger.h"
using namespace std;

class Kalkulator {
public:
    virtual void Dzialanie(double a, long b) = 0;
    virtual ~Kalkulator() = default;
};

class Suma : public Kalkulator {
public:
    void Dzialanie(double a, long b) override {
        cout << "Dodawanie. Wynik = " << a << " + " << b << " = " << a + b << endl;
        Logger::GetInstance()->Log("Dodawanie: " + to_string(a) + " + " + to_string(b));
    }
};

class Odejmowanie : public Kalkulator {
public:
    void Dzialanie(double a, long b) override {
        cout << "Odejmowanie. Wynik = " << a << " - " << b << " = " << a - b << endl;
        Logger::GetInstance()->Log("Odejmowanie: " + to_string(a) + " - " + to_string(b));
    }
};

class Iloczyn : public Kalkulator {
public:
    void Dzialanie(double a, long b) override {
        cout << "Iloczyn. Wynik = " << a << " * " << b << " = " << a * b << endl;
        Logger::GetInstance()->Log("Iloczyn: " + to_string(a) + " * " + to_string(b));
    }
};

class Iloraz : public Kalkulator {
public:
    void Dzialanie(double a, long b) override {
        if (b == 0) {
            cout << "Dzielenie przez 0. Wynik = 0" << endl;
        } else {
            cout << "Iloraz. Wynik = " << a << " / " << b << " = " << a / b << endl;
        }
        Logger::GetInstance()->Log("Iloraz: " + to_string(a) + " / " + to_string(b));
    }
};

class Historia : public Kalkulator {
public:
    void Dzialanie(double a, long b) override {
        cout << "Wyświetlanie historii działań:\n";
        Logger::GetInstance()->PokazHistorie();
    }
};

class KalkulatorFactory {
public:
    static Kalkulator* StworzKalkulator(char op) {
        switch (op) {
        case 'd':
            return new Suma;
        case 'o':
            return new Odejmowanie;
        case 'm':
            return new Iloczyn;
        case 'i':
            return new Iloraz;
        case 'h':
            return new Historia;
        default:
            cout << "Błąd. Dostępne opcje: d (dodawanie), o (odejmowanie), m (mnożenie), i (iloraz)." << endl;
            return nullptr;
        }
    }
    static void UsunKalkulator(Kalkulator* kalkulator) {
        delete kalkulator;
    }
};

int main() {
    double a;
    long b;
    char op;
    char cont;

    do {
        cout << "Podaj operator (d: dodawanie, o: odejmowanie, m: mnożenie, i: iloraz, h: historia): ";
        cin >> op;

        if (op != 'h') {
            cout << "Wpisz dzialanie:\n";
            cout << "Podaj A: ";
            cin >> a;
            cout << "Podaj B: ";
            cin >> b;
        }

        Kalkulator* kalkulator = KalkulatorFactory::StworzKalkulator(op);

        if (kalkulator != nullptr) {
            kalkulator->Dzialanie(a, b);
            KalkulatorFactory::UsunKalkulator(kalkulator);
        }

        cout << "Czy chcesz wykonać kolejne działanie? (t/n): ";
        cin >> cont;
    } while (cont == 't' || cont == 'T');

    return 0;
}
