#pragma once
#include <string>
using namespace std;

class Konto {
public:
    string numer;
   
protected:
    long double saldo;
    long double obliczsaldo(long double kwota);
private:
    string status;
    long double limit;
    void zmiendane(string nowyNumer, string nowyStatus);
};
