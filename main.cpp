

#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Student {
    string emri;
    int id;
    vector<double> notat;
};

// Funksioni per kerkimin e studentit
int kerkoStudentin(vector<Student>& studentet, int id) {
    for (int i = 0; i < studentet.size(); i++) {
        if (studentet[i].id == id) {
            return i;
        }
    }
    return -1;
}

// Funksioni per llogaritjen e mesatares
double llogaritMesataren(Student s) {
    if (s.notat.empty()) {
        return 0;
    }

    double shuma = 0;

    for (double nota : s.notat) {
        shuma += nota;
    }

    return shuma / s.notat.size();
}

int main() {

    vector<Student> studentet;
    int zgjedhja;

    do {
        cout << "\n===== SISTEMI PER MENAXHIMIN E STUDENTEVE =====" << endl;
        cout << "1. Shto student" << endl;
        cout << "2. Shfaq studentet" << endl;
        cout << "3. Regjistro notat" << endl;
        cout << "4. Llogarit mesataren" << endl;
        cout << "5. Kerko studentin" << endl;
        cout << "6. Dil nga sistemi" << endl;

        cout << "\nZgjedhni opsionin: ";
        cin >> zgjedhja;

        if (zgjedhja == 1) {
            Student s;

            cout << "Shkruani emrin: ";
            cin >> ws;
            getline(cin, s.emri);

            cout << "Shkruani ID-ne: ";
            cin >> s.id;

            if (kerkoStudentin(studentet, s.id) != -1) {
                cout << "Ky ID ekziston tashme!" << endl;
            } else {
                studentet.push_back(s);
                cout << "Studenti u shtua me sukses!" << endl;
            }
        }

        else if (zgjedhja == 2) {
            if (studentet.empty()) {
                cout << "Nuk ka studente te regjistruar." << endl;
            }

            for (int i = 0; i < studentet.size(); i++) {
                cout << "\nEmri: " << studentet[i].emri << endl;
                cout << "ID: " << studentet[i].id << endl;
                cout << "Notat: ";

                for (double nota : studentet[i].notat) {
                    cout << nota << " ";
                }

                cout << "\nMesatarja: "
                     << llogaritMesataren(studentet[i]) << endl;
            }
        }

        else if (zgjedhja == 3) {
            int id, numri;

            cout << "Shkruani ID-ne e studentit: ";
            cin >> id;

            int pozita = kerkoStudentin(studentet, id);

            if (pozita == -1) {
                cout << "Studenti nuk u gjet!" << endl;
            } else {
                cout << "Sa nota deshironi te regjistroni? ";
                cin >> numri;

                if (numri <= 0) {
                    cout << "Numri i notave nuk eshte valid!" << endl;
                } else {
                    for (int i = 0; i < numri; i++) {
                        double nota;

                        cout << "Shkruani noten " << i + 1 << ": ";
                        cin >> nota;

                        if (nota >= 0 && nota <= 10) {
                            studentet[pozita].notat.push_back(nota);
                        } else {
                            cout << "Nota duhet te jete nga 0 deri ne 10!" << endl;
                            i--;
                        }
                    }

                    cout << "Notat u regjistruan me sukses!" << endl;
                }
            }
        }

        else if (zgjedhja == 4) {
            int id;

            cout << "Shkruani ID-ne e studentit: ";
            cin >> id;

            int pozita = kerkoStudentin(studentet, id);

            if (pozita == -1) {
                cout << "Studenti nuk u gjet!" << endl;
            } else if (studentet[pozita].notat.empty()) {
                cout << "Studenti nuk ka nota!" << endl;
            } else {
                cout << "Mesatarja e studentit "
                     << studentet[pozita].emri << " eshte: "
                     << llogaritMesataren(studentet[pozita]) << endl;
            }
        }

        else if (zgjedhja == 5) {
            int id;

            cout << "Shkruani ID-ne e studentit: ";
            cin >> id;

            int pozita = kerkoStudentin(studentet, id);

            if (pozita == -1) {
                cout << "Studenti nuk u gjet!" << endl;
            } else {
                cout << "\nStudenti u gjet!" << endl;
                cout << "Emri: " << studentet[pozita].emri << endl;
                cout << "ID: " << studentet[pozita].id << endl;
            }
        }

        else if (zgjedhja == 6) {
            cout << "Faleminderit!" << endl;
        }

        else {
            cout << "Zgjedhje e pavlefshme!" << endl;
        }

    } while (zgjedhja != 6);

    return 0;
}
