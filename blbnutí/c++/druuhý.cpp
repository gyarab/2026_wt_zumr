#include <iostream>
#include <string>

using namespace std;

struct PsaciPotreba {
    string nazev;
    string barva;
    double cena;
};

int main() {
    PsaciPotreba potreby[5] = {
        {"Propiska", "modra", 15.0},
        {"Tuzka", "seda", 8.5},
        {"Zvyraznovac", "zluta", 25.0},
        {"Pero", "cerna", 120.0},
        {"Fixa", "cervena", 30.0},
    };
    
    sort(potreby, potreby + 5, [](const PsaciPotreba& a, const PsaciPotreba& b) {
        return a.cena < b.cena;
    });

    cout << "Seznam potreb:" << endl;
    for (int i = 0; i <5; i++) {
        cout << i +1 << "." << potreby[i].nazev 
             << " | barva: " << potreby[i].barva
             << " | cena: " << potreby[i].cena << "Kc" << endl;
             
    }
    return 0;
}