#include "iostream"
using namespace std;

class Engine{
    public:
        int horsepower;
        void setEngine(int hp){
            horsepower = hp;
        }
};

class Car{
    public:
        string model;
        Engine engine;
        void setCar(string m, int hp) {
            model = m;
            engine.setEngine(hp);
        }
        void showDetails() {
            cout << "Car Model: " << model << endl;
        cout << "Engine Horsepower: " << engine.horsepower << " HP" << endl;
        }
};

int main(){
    Car c1;
    c1.setCar("Grande", 137);
    c1.showDetails();
    return 0;
}