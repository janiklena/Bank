#pragma once
#include <string>
using namespace std;

class Transakcja {
public:
    string konto_zrodlowe;
    Transakcja zlec_przelew();
protected:
    long double kwota;
private:
    int id;
    string typ;
    string opis;
    string status;
    string konto_docelowe;
    string data;
    
    
};