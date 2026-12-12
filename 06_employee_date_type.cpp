#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class date {
    int month = 1, day = 1, year = 0;
public:
    void getdate() {
        char s1, s2;
        cout << "Hire date (MM/DD/YY): ";
        cin >> month >> s1 >> day >> s2 >> year;
    }
    void showdate() const {
        cout << setfill('0') << setw(2) << month << '/'
             << setw(2) << day << '/' << setw(2) << year
             << setfill(' ');
    }
};

enum etype { laborer, secretary, manager, accountant, executive, researcher };

const char* typeName(etype t) {
    switch (t) {
        case laborer: return "laborer";
        case secretary: return "secretary";
        case manager: return "manager";
        case accountant: return "accountant";
        case executive: return "executive";
        case researcher: return "researcher";
    }
    return "unknown";
}

class employee {
    int number;
    double salary;
    date hireDate;
    etype type;
public:
    void getemploy() {
        cout << "Employee number: "; cin >> number;
        cout << "Salary/compensation: "; cin >> salary;
        hireDate.getdate();
        char ch;
        cout << "Employee type (l=Laborer, s=Secretary, m=Manager, a=Accountant, e=Executive, r=Researcher): ";
        cin >> ch;
        switch (ch) {
            case 'l': case 'L': type = laborer; break;
            case 's': case 'S': type = secretary; break;
            case 'm': case 'M': type = manager; break;
            case 'a': case 'A': type = accountant; break;
            case 'e': case 'E': type = executive; break;
            case 'r': case 'R': type = researcher; break;
            default: type = laborer; cout << "Unknown type; using laborer.\n";
        }
    }
    void putemploy() const {
        cout << "Employee number: " << number << "\nCompensation: "
             << fixed << setprecision(2) << salary << "\nHire date: ";
        hireDate.showdate();
        cout << "\nEmployee type: " << typeName(type) << "\n";
    }
};

int main() {
    employee e[3];
    for (int i = 0; i < 3; ++i) {
        cout << "\nEnter employee " << i + 1 << " details:\n";
        e[i].getemploy();
    }
    cout << "\nEmployee records:\n";
    for (const auto& emp : e) {
        cout << "--------------------\n";
        emp.putemploy();
    }
    return 0;
}
