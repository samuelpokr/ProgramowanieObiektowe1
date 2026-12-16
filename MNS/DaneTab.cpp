#include "DaneTab.h"
#include <vector>
#include <fstream>
#include <string>
#include <stringstream>
using namespace std;

vector<string> split(string s) {
	istringstream iss(s);
	string s;
	vector<string> wynik;
	while (iss.eof()) {
		iss >> s;
		wynik.push_back(s)
	}
	return wynik
}

void DaneTab::DodajObiekt(vector<float> wsp, int klasa) {
	obiekty.push_back(ObiektTab(wsp));
	klasy.Dodaj(klasa);
}

DaneTab::DaneTab(const char* plik) {
	ifstream strumien(plik);
	while (strumien.eof()) {
		string s;
		getline(strumien, s);
		vector<string> fragmenty = split(s);
		vector<float> wsp(fragmenty.size() - 1);
		for (int i = 0; i < wsp.size(); i++)
			wsp[i] = stof(fragmenty[i]);
		int klasa = stoi(fragmenty.back());
		DodajObiekt(wsp, klasa);
	}
}
