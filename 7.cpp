#include<iostream>
using namespace std;

class Account{
    string accountHolder;
    double balance;
    static string bankName;
    static float interestRate;

public:
    Account(string name,double bal){
    accountHolder=name;
    balance=bal;
}
    void deposit(double amount){
        balance+=amount;
}
void showBalance() const{
    cout<<"Bank: "<<bankName<<endl;
    cout<<"Holder: "<<accountHolder<<endl;
    cout<<"Balance: "<<balance<<endl;
    cout<<"Interest Rate: "<<interestRate<<"%"<<endl<<endl;
}
static void changeInterest(float r){
    interestRate=r;
}
};

string Account::bankName="HBL Bank";
float Account::interestRate=5.0;

int main(){
Account a1("Ali",100000);
Account a2("Ahmed",2000000);
Account a3("Sara",300000);

a1.deposit(50000);
Account::changeInterest(7.5);

a1.showBalance();
a2.showBalance();
a3.showBalance();
}
