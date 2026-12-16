#pragma once
#include "KolekcjaDanych.h"
#include "ObiektTab.h"
#include "Klasy.h"

class DaneTab :
    public KolekcjaDanych
{
private:
    void DodajObiekt(vector<float> wsp, int klasa);
    vector<ObiektTab> obiekty;
    Klasy klasy;
public:
    DaneTab(const char* plik);
};

