#include <iostream>
#include <fstream>
using namespace std;
class Employee {
private:
    int eid;
    char ename[50];
    char edept[50];
    int esalary;
public:
    void getData() {
        cout << "\nEnter Employee ID: ";
        cin >> eid;
        cout << "Enter Name: ";
        cin >> ename;
        cout << "Enter Department: ";
        cin >> edept;
        cout << "Enter Salary: ";
        cin >> esalary;
    }
    void showData() {
        cout << "\nID: " << eid;
        cout << "\nName: " << ename;
        cout << "\nDepartment: " << edept;
        cout << "\nSalary: " << esalary << endl;
    }
};
class EmpFile {
public:
    void diskin() {
        char choice;
        fstream fout("File1.txt", ios::app);
        if (fout.is_open()) {
            do {
                Employee E;
                E.getData();
                fout.write((char*)&E, sizeof(E));
                cout << "\nWant to continue (y/n): ";
                cin >> choice;
            } while (choice == 'y' || choice == 'Y');
            fout.close();
        } else {
            cout << "File Error!";
        }
    }
    void diskout() {
        fstream fin("File1.txt", ios::in);
        if (fin.is_open()) {
            Employee buffer;
            fin.read((char*)&buffer, sizeof(buffer));
            while (fin) {
                buffer.showData();
                fin.read((char*)&buffer, sizeof(buffer));
            }
            fin.close();
        } else {
            cout << "File Error!";
        }
    }
};
int main() {
    EmpFile EF;
    int ch;

    do {
        cout << "\n------ File Menu ------";
        cout << "\n1. Write Data";
        cout << "\n2. Read Data";
        cout << "\n3. Exit";
        cout << "\n----------------------";
        cout << "\nEnter your choice: ";
        cin >> ch;

        switch (ch) {
            case 1:
                EF.diskin();
                break;

            case 2:
                EF.diskout();
                break;

            case 3:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice!";
        }

    } while (ch != 3);

    return 0;
}