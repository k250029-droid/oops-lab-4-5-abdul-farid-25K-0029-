#include "iostream"
#include "string"
using namespace std;

class Player {
    public:
        string name;
        static int totalPlayers;
        Player(string n) {
            name = n;
            totalPlayers++;
            cout<<name<<"Joined the server"<<endl;
        }
        ~Player(){
            totalPlayers--;
            cout<<name<<"Left the server"<<endl;
        }
        static void showPlayers() {
            cout << ">> Total players online: " << totalPlayers << endl;
        }
};
int Player :: totalPlayers = 0;

int main(){
    Player::showPlayers();

    {
        Player p1("Ali");
        Player p2("Sara");
        Player p3("Zain");
        Player::showPlayers();

        {
            Player p4("Hina");
            Player::showPlayers();
        }
        Player::showPlayers();  
    }
    Player::showPlayers();
    return 0;
}