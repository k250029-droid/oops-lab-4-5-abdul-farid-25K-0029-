#include<iostream>
using namespace std;

class Weapon{
    public:
        string weaponName;
        int damage;

        Weapon(string w,int d){
        weaponName=w;
        damage=d;
    }
};

class Player{
    string playerName;
    int health;
    Weapon weapon;
    static int activePlayers;
public:
    Player(string name,int h,string w,int d):weapon(w,d){
        playerName=name;
        health=h;
        activePlayers++;
    }
    ~Player(){
        activePlayers--;
    }
    void showStatus() const{
        cout<<"Player: "<<playerName<<endl;
        cout<<"Health: "<<health<<endl;
        cout<<"Weapon: "<<weapon.weaponName<<endl;
        cout<<"Damage: "<<weapon.damage<<endl;
        cout<<"Active Players: "<<activePlayers<<endl<<endl;
    }
};

int Player::activePlayers=0;

int main(){
Player p1("Farid",100,"pan",50);
Player p2("Ahmed",90,"AK-47",70);

p1.showStatus();
p2.showStatus();
}
