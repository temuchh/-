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

    int bestIndex = 0;
    for (int i = 1; i < N; i++) {
        if (students[i].grade > students[bestIndex].grade) {
            bestIndex = i;
        }
    }

    cout << "Best student: " << students[bestIndex].name
         << " (" << students[bestIndex].grade << ")" << endl;

    return 0;
}
