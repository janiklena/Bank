#pragma once
#include "Uzytkownik.h"

class Wniosek;

class Bankier : public Uzytkownik {
public:
    Wniosek* zatwierdz_wniosek();
    Klient* wyslij_karte();
    void usun_konto() override;

    
};
