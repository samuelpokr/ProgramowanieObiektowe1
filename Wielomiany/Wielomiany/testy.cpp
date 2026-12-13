#include "Wielomian.h"

int main() {
    const char* napis = "x^4 - x^4 + 2x^3 - x^2 + 2x - 7.5 + 1";
    Wielomian w(napis);
    w.Pokaz();

    return 0;
}