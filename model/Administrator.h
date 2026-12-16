#pragma once
#include "Uzytkownik.h"
class Administrator : public Uzytkownik{
public:
    Uzytkownik* zatwierdzenie_zmiany_danych();
    void zablokuj_konto();
    void usun_konto();
};