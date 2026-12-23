#include <iostream>
#include <string>
using namespace std;

int id[100];
string emri[100];
string mbiemri[100];
int numri = 0;
int notat[100][10];
int nrNotave[100]={0};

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
void menaxhoNotat() {
    int idKerko;
    bool gjetur = false;

    cout << "ID e studentit per notat: ";
    cin >> idKerko;

    for (int i = 0; i < numri; i++) {
        if (id[i] == idKerko) {
            gjetur = true;
            cout << "Studenti: " << emri[i] << " " << mbiemri[i] << endl;

    int opsioni;
    cout << "1. Shto note te re" << endl;
    cout << "2. Shfaq notat e studentit" << endl;
    cout << "Zgjedhja: ";
    cin >> opsioni;

        if (opsioni == 1) {
        if (nrNotave[i] < 10) {
         int notaRe;
            cout << "Shkruaj noten (5 - 10): ";
            cin >> notaRe;

        if (notaRe >= 5 && notaRe <= 10) {
            notat[i][nrNotave[i]] = notaRe;
            nrNotave[i]++;
            cout << "Nota u shtua me sukses!" << endl;
         } else {
           cout << "Note e pavlefshme! Duhet te jete nga 5 deri ne 10." << endl;
         }
        } else {
           cout << "Ky student ka arritur limitin prej 10 notash." << endl;
        }
        } 
            else if (opsioni == 2) {
             if (nrNotave[i] == 0) {
            cout << "Ky student nuk ka asnje note te regjistruar." << endl;
        } else {
            cout << "Notat: ";
            for (int j = 0; j < nrNotave[i]; j++) {
            cout << notat[i][j] << " ";
        }
            cout << endl;
        }
        } 
            else {
            cout << "Zgjedhje e pavlefshme!" << endl;
            }
        }
    }

    if (gjetur == false) {
        cout << "Studenti nuk u gjet." << endl;
    }
}

void llogaritMesataren() {
    int idKerko;
    bool gjetur = false;

    cout << "ID e studentit: ";
    cin >> idKerko;

    for (int i = 0; i < numri; i++) {
        if (id[i] == idKerko) {
            gjetur = true;

            cout << "Studenti: " << emri[i] << " "
                << mbiemri[i] << endl;

            if (nrNotave[i] == 0) {
                cout << "Studenti nuk ka nota te regjistruara." << endl;
            }
            else {
                int shuma = 0;

                for (int j = 0; j < nrNotave[i]; j++) {
                    shuma += notat[i][j];
                }

                double mesatarja = (double)shuma / nrNotave[i];

                cout << "Mesatarja e studentit eshte: "
                    << mesatarja << endl;
            }
        }
    }

    if (gjetur == false) {
        cout << "Studenti nuk u gjet." << endl;
    }
}

void gjejStudentinMeTeMire() {
    double mesatarjaMax = 0;
    bool kaNota = false;

    // Gjej mesataren me te larte (studentet pa nota nuk merren parasysh)
    for (int i = 0; i < numri; i++) {
        if (nrNotave[i] > 0) {
            int shuma = 0;

            for (int j = 0; j < nrNotave[i]; j++) {
                shuma += notat[i][j];
            }

            double mesatarja = (double)shuma / nrNotave[i];

            if (kaNota == false || mesatarja > mesatarjaMax) {
                mesatarjaMax = mesatarja;
                kaNota = true;
            }
        }
    }

    if (kaNota == false) {
        cout << "Nuk ka studente me nota te regjistruara." << endl;
        return;
    }

    cout << "Mesatarja me e larte eshte: " << mesatarjaMax << endl;

    // Shfaq te gjithe studentet qe e kane kete mesatare
    for (int i = 0; i < numri; i++) {
        if (nrNotave[i] > 0) {
            int shuma = 0;

            for (int j = 0; j < nrNotave[i]; j++) {
                shuma += notat[i][j];
            }

            if ((double)shuma / nrNotave[i] == mesatarjaMax) {
                cout << "Studenti: " << emri[i] << " " << mbiemri[i]
                    << " (ID: " << id[i] << ")" << endl;
            }
        }
    }
}

int main() {
    int zgjedhja = -1;

    while (zgjedhja != 0) {
        cout << endl;
        cout << "---- MENAXHIMI I STUDENTEVE ----" << endl;
        cout << "1. Regjistro student" << endl;
        cout << "2. Kerko student" << endl;
        cout << "3. Shto dhe shfaq notat" << endl;
        cout << "4.Llogarit mesataren" << endl;
        
        cout << "5. Gjej studentin me mesataren me te larte" << endl;
        cout << "0. Dil" << endl;
        cout << "Zgjedhja: ";
        cin >> zgjedhja;

        if (zgjedhja == 1) {
            regjistroStudentin();
        }
        else if (zgjedhja == 2) {
            kerkoStudentin();
        }
        else if (zgjedhja == 3) {
    menaxhoNotat();
       }
       
       
        else if (zgjedhja == 4) {
            llogaritMesataren();
        }
        
        else if (zgjedhja == 5) {
            gjejStudentinMeTeMire();
        }
        else if (zgjedhja != 0) {
            cout << "Zgjedhje e pavlefshme!" << endl;
        }
    }

   
   
    return 0;
}
