#pragma once
#include <string>
//#include "Autoryzacja.h"
//#include "Konto.h"
//#include "Wniosek.h"
//#include "ProcesAutoryzacji.h"
//#include "Uzytkownik.h"
using namespace std;
class FasadaSystemuBankowego {
public:
    bool zlecprzelew();
    bool zmiendane();
    bool zamowkarte();
};
