#pragma once
#include <string>

class Uzytkownik {
private:
    int id;
    std::string imie;
    std::string nazwisko;

public:
    virtual ~Uzytkownik() = default;
    virtual void usun_konto();
};
