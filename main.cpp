

#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Student {
    string emri;
    int id;
    vector<double> notat;
};

int main() {

    vector<Student> studentet;
    int zgjedhja;

    do {
        cout << "\n===== SISTEMI PER MENAXHIMIN E STUDENTEVE =====" << endl;
        cout << "1. Shto student" << endl;
        cout << "2. Shfaq studentet" << endl;
        cout << "3. Dil nga sistemi" << endl;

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
            cout << "Faleminderit!" << endl;
        }

        else {
            cout << "Zgjedhje e pavlefshme!" << endl;
        }

    } while (zgjedhja != 3);

    double llogaritMesataren(double nota1, double nota2, double nota3) {
    return (nota1 + nota2 + nota3) / 3.0;
}
    int main(){
    

    return 0;
}
