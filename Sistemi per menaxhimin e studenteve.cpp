#include <iostream>
#include <string>
using namespace std;

int id[100];
string emri[100];
string mbiemri[100];
int numri = 0;

void regjistroStudentin() {
    string emriRi, mbiemriRi;

    if (numri >= 100) {
        cout << "Lista eshte plot!" << endl;
        return;
    }

    cout << "Emri: ";
    cin >> emriRi;
    cout << "Mbiemri: ";
    cin >> mbiemriRi;

    // ID automatike me 7 shifra: 1000001, 1000002, ...
    id[numri] = 1000001 + numri;
    emri[numri] = emriRi;
    mbiemri[numri] = mbiemriRi;

    cout << "Studenti u regjistrua! ID-ja e tij eshte: " << id[numri] << endl;
    numri++;
}

void kerkoStudentin() {
    int idKerko;
    bool gjetur = false;

    cout << "ID per kerkim: ";
    cin >> idKerko;

    for (int i = 0; i < numri; i++) {
        if (id[i] == idKerko) {
            cout << "U gjet: " << emri[i] << " " << mbiemri[i] << endl;
            gjetur = true;
        }
    }

    if (gjetur == false) {
        cout << "Studenti nuk u gjet." << endl;
    }
}
int main() {
    int zgjedhja = -1;

    while (zgjedhja != 0) {
        cout << endl;
        cout << "---- MENAXHIMI I STUDENTEVE ----" << endl;
        cout << "1. Regjistro student" << endl;
        cout << "2. Kerko student" << endl;
        // Pjesa 2: shto ketu opsionin 3 ne menu
        // Pjesa 3: shto ketu opsionin 4 ne menu
        // Pjesa 4: shto ketu opsionin 5 ne menu
        cout << "0. Dil" << endl;
        cout << "Zgjedhja: ";
        cin >> zgjedhja;

        if (zgjedhja == 1) {
            regjistroStudentin();
        }
        else if (zgjedhja == 2) {
            kerkoStudentin();
        }
        // Pjesa 2: shto ketu else if (zgjedhja == 3) { ... }
        // Pjesa 3: shto ketu else if (zgjedhja == 4) { ... }
        // Pjesa 4: shto ketu else if (zgjedhja == 5) { ... }
        else if (zgjedhja != 0) {
            cout << "Zgjedhje e pavlefshme!" << endl;
        }
    }

    return 0;
}
