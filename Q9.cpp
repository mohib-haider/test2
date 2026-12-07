#include <iostream>
#include <string>
using namespace std;

class Character{
protected:
    string name;
    int health;

public:
    Character(string characterName){
        name = characterName;
        health = 100;
    }

    void showStatus(){
        cout << name << " health: " << health << endl;
    }
};

class Warrior : public Character{
private:
    int armor;

public:
    Warrior(string warriorName, int armorValue)
        : Character(warriorName){
        armor = armorValue;
    }

    void takeDamage(int damage){
        int realDamage = damage - armor;

        if (realDamage <= 0){
            cout << "No damage!" << endl;
        }
		else{
            health -= realDamage;
            if (health < 0) health = 0;
        }
    }
};

int main(){
    Warrior warrior("Rustam", 20);
    warrior.takeDamage(50);
    warrior.showStatus();
    warrior.takeDamage(15);
    warrior.showStatus();
    warrior.takeDamage(200);
    warrior.showStatus();
    return 0;
}
