#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int grade;
};

int main() {
    const int N = 3;
    Student students[N];

    for (int i = 0; i < N; i++) {
        cout << "Student " << i + 1 << " - name: ";
        getline(cin, students[i].name);
        cout << "Student " << i + 1 << " - grade: ";
        cin >> students[i].grade;
        cin.ignore();
    }

    cout << "\nResults:" << endl;
    for (int i = 0; i < N; i++) {
        cout << i + 1 << ". " << students[i].name << " - " << students[i].grade << endl;
    }

    return 0;
}
