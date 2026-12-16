#pragma once
#include <string>
using namespace std;

class Wniosek {
public:
    bool zlec_wniosek(); 
    void zamow_karte();
private:
    int id;
    string typ;
    string status;
    string data_zlozenia;

    
    
};