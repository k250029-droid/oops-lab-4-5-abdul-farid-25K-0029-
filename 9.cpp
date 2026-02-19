#include<iostream>
using namespace std;

class Project{
public:
    string projectTitle;
    int duration;

    Project(string t,int d){
        projectTitle=t;
        duration=d;
    }
};

class Employee{
    string empName;
    double salary;
    Project *project;
    static float taxRate;

public:
    Employee(string name,double sal,Project *p){
        empName=name;
        salary=sal;
        project=p;
    }
    double calculateNetSalary() const{
        return salary-(salary*taxRate/100);
    }
    void show(){
        cout<<"Name: "<<empName<<endl;
        cout<<"Project: "<<project->projectTitle<<endl;
        cout<<"Net Salary: "<<calculateNetSalary()<<endl<<endl;
    }
    static void changeTax(float t){
        taxRate=t;
    }
};

float Employee::taxRate=10;

int main(){
    Project p1("AI System",6);
    Employee e1("Zain",50000,&p1);
    Employee e2("Sana",60000,&p1);
    Employee::changeTax(15);
    e1.show();
    e2.show();
}
