#pragma once
#include <string>
class Autoryzacja{
    std::string login; 
    int liczba_logowan;
    protected:
        std::string haslo;
    public:
    bool zaloguj();
    bool wyloguj();
    bool sprawdzenie_danych();
};