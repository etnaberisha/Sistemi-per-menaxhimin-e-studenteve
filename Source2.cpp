cout << "4.Llogarti mesataren" << endl;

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