#include "iostream"
#include "string"
using namespace std;

class Department {
    public:
        int code;
        string name;
};

class Student {
    public:
        Department department;
        string name;
        string age;
};

int main(){
    Student students[3];
    for (int i = 0; i < 3; i++){
        cout << "Enter student name "<< ": "<< endl;
        getline(cin, students[i].name);

        cout << "Enter your age "<< ": "<< endl;
        cin >> students[i].age;
        cin.ignore();

        cout << "Enter department name: "<< endl;
        getline(cin, students[i].department.name);

        cout << "Enter department code: "<< endl;
        cin >> students[i].department.code;
        cin.ignore();
    }
    cout<<"Student Details:\n"<<endl;
    for (int i = 0; i < 3; i++) {
        cout << "Student " << i + 1 << ":" << endl;
        cout << "  Name: " << students[i].name << endl;
        cout << "  Age: " << students[i].age << endl;
        cout << "  Department: " << students[i].department.name << endl;
        cout << "  Department Code: " << students[i].department.code << endl;
    }

}