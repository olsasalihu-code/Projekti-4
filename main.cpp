

#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Student {
    string emri;
    int id;
    vector<double> notat;
};
double llogaritMesataren(const vector<double>& notat) {
    if (notat.empty()) return 0.0;
    double shuma = 0.0;
    for (double n : notat) shuma += n;
    return shuma / notat.size();
}
int main() {

    vector<Student> studentet;
    int zgjedhja;

    do {
        cout << "\n===== SISTEMI PER MENAXHIMIN E STUDENTEVE =====" << endl;
        cout << "1. Shto student" << endl;
        cout << "2. Shfaq studentet" << endl;
        cout << "3. Shto note per student" << endl;
        cout << "4. Shfaq mesataren e studentit" << endl;
        cout << "5. Dil nga sistemi" << endl;

        cout << "\nZgjedhni opsionin: ";
        cin >> zgjedhja;

        if (zgjedhja == 1) {
            Student s;

            cout << "Shkruani emrin: ";
            cin >> s.emri;

            cout << "Shkruani ID-ne: ";
            cin >> s.id;

            studentet.push_back(s);

            cout << "Studenti u shtua me sukses!" << endl;
        }

        else if (zgjedhja == 2) {
            cout << "\nLista e studenteve:" << endl;

            for (int i = 0; i < studentet.size(); i++) {
                cout << "Emri: " << studentet[i].emri << endl;
                cout << "ID: " << studentet[i].id << endl;
            }
        }

      else if (zgjedhja == 3) {
            int id;
            double nota;
            cout << "Shkruani ID-ne e studentit: ";
            cin >> id;
            cout << "Shkruani noten (5-10): ";
            cin >> nota;

            bool uGjet = false;
            for (auto& st : studentet) {
                if (st.id == id) {
                    uGjet = true;
                    if (nota >= 5.0 && nota <= 10.0) {
                        st.notat.push_back(nota);
                        cout << "Nota u shtua me sukses!" << endl;
                    } else {
                        cout << "Note e pavlefshme! (5-10)" << endl;
                    }
                    break;
                }
            }
            if (!uGjet) cout << "Studenti nuk u gjet!" << endl;
        }
        
} else if (zgjedhja == 4) {
            int id;
            cout << "Shkruani ID-ne e studentit: ";
            cin >> id;

            bool uGjet = false;
            for (const auto& st : studentet) {
                if (st.id == id) {
                    uGjet = true;
                    if (st.notat.empty()) {
                        cout << "Ky student nuk ka nota te regjistruara." << endl;
                    } else {
                        cout << "Mesatarja: " << llogaritMesataren(st.notat) << endl;
                    }
                    break;
                }
            }
            if (!uGjet) cout << "Studenti nuk u gjet!" << endl;
        else {
            cout << "Zgjedhje e pavlefshme!" << endl;
        }

    } while (zgjedhja != 5);

    return 0;
}
