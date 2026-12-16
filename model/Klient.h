#pragma once
#include <string>
#include "Uzytkownik.h"

class Konto;

class Klient : public Uzytkownik {
private:
    std::string pesel;
    int nr_telefonu;
    std::string adres;

public:
    bool potwierdz_tozsamosc();
    Konto* zaloz_konto();
    Konto* wybor_konta();
    void usun_konto() override;
};
