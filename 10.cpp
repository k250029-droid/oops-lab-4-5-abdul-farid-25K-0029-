#include<iostream>
using namespace std;

class Branch{
public:
    string branchName;
    string city;

    Branch(string n,string c){
        branchName=n;
        city=c;
    }
};

class Account{
    string accountHolder;
    double balance;
    Branch *branch;
    static string bankName;
    static float interestRate;

public:
    Account(string name,double bal,Branch *b){
        accountHolder=name;
        balance=bal;
        branch=b;
    }
    void showBalance() const{
        cout<<"Bank: "<<bankName<<endl;
        cout<<"Branch: "<<branch->branchName<<endl;
        cout<<"City: "<<branch->city<<endl;
        cout<<"Holder: "<<accountHolder<<endl;
        cout<<"Balance: "<<balance<<endl;
        cout<<"Interest: "<<interestRate<<"%"<<endl<<endl;
    }
    static void updateInterest(float r){
        interestRate=r;
    }
};

string Account::bankName="National Bank";
float Account::interestRate=4.0;

int main(){
    Branch b1("Main Branch","Lahore");
    Account a1("Ali",10000,&b1);
    Account a2("Sara",20000,&b1);
    Account::updateInterest(6.5);
    a1.showBalance();
    a2.showBalance();
}
