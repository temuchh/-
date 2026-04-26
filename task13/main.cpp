#include <iostream>
#include <string>
#include <iomanip>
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

    double sum = 0;
    for (int i = 0; i < N; i++) {
        sum += students[i].grade;
    }

    cout << fixed << setprecision(2);
    cout << "Average grade: " << sum / N << endl;

    return 0;
}
