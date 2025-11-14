/*
WEL24MX1S4
Aleksandra Bereda
14.11.2025
Linux
10.202.131.87
*/
#include <iostream>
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
    }
};
 
class Odejmowanie : public Kalkulator {
public:
    void Dzialanie(double a, long b) override {
        cout << "Odejmowanie. Wynik = " << a << " - " << b << " = " << a - b << endl;
    }
};
 
class Iloczyn : public Kalkulator {
public:
    void Dzialanie(double a, long b) override {
        cout << "Iloczyn. Wynik = " << a << " * " << b << " = " << a * b << endl;
    }
};
 
class Iloraz : public Kalkulator {
public:
    void Dzialanie(double a, long b) override {
        if (b == 0) {
            cout << "Dzielenie przez 0. Wynik = 0" << endl;
        }
        else {
            cout << "Iloraz. Wynik = " << a << " / " << b << " = " << a / b << endl;
        }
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
 
    cout << "Wpisz dzialanie:\n";
    cout << "Podaj A: ";
    cin >> a;
    cout << "Podaj operator (d: dodawanie, o: odejmowanie, m: mnożenie, i: iloraz): ";
    cin >> op;
    cout << "Podaj B: ";
    cin >> b;
 
    Kalkulator* kalkulator = KalkulatorFactory::StworzKalkulator(op);
 
    if (kalkulator != nullptr) {
        kalkulator->Dzialanie(a, b);
        KalkulatorFactory::UsunKalkulator(kalkulator);
    }
 
    return 0;
}