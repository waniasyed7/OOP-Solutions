#include <iostream>
#include <string>
using namespace std;

class Hero {
protected:
    string name;
    string type;
    int health;
    int powerLevel;
    int experience;

public:
    Hero(string n, string t, int h, int p, int e) {
        name = n;
        type = t;
        health = h;
        powerLevel = p;
        experience = e;
    }

    virtual double attack() = 0;
    virtual double defend() = 0;

    void displayInfo() {
        cout << endl << "--- Hero Profile ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Type: " << type << endl;
        cout << "Health: " << health << endl;
        cout << "Power Level: " << powerLevel << endl;
        cout << "Experience: " << experience << endl;
    }

    void gameMessage() {
        cout << "Ready for battle!" << endl;
    }
};

class Warrior : public Hero {
private:
    int armor;
    int rage;

public:
    Warrior(string n, int h, int p, int e, int a, int r)
        : Hero(n, "Warrior", h, p, e) {
        armor = a;
        rage = r;
    }

    double attack() {
        return powerLevel * 1.5 + rage;
    }

    double defend() {
        return armor * 2 + health * 0.2;
    }
};

class Mage : public Hero {
private:
    int mana;
    double magicMultiplier;

public:
    Mage(string n, int h, int p, int e, int m, double mm)
        : Hero(n, "Mage", h, p, e) {
        mana = m;
        magicMultiplier = mm;
    }

    double attack() {
        return powerLevel * magicMultiplier + mana * 0.5;
    }

    double defend() {
        return mana * 0.3 + health * 0.1;
    }
};

class Archer : public Hero {
private:
    int arrows;
    double accuracy;

public:
    Archer(string n, int h, int p, int e, int ar, double acc)
        : Hero(n, "Archer", h, p, e) {
        arrows = ar;
        accuracy = acc;
    }

    double attack() {
        return powerLevel * accuracy + arrows * 0.2;
    }

    double defend() {
        return accuracy * 10 + health * 0.15;
    }
};

int main() {

    Warrior w("Thor", 150, 80, 50, 40, 30);
    Mage m("Merlin", 100, 70, 60, 120, 1.8);
    Archer a("Robin", 110, 75, 55, 60, 1.5);

    w.displayInfo();
    m.displayInfo();
    a.displayInfo();

    cout << endl << "============================" << endl;

    w.gameMessage();

    cout << endl << "--- Battle Results ---" << endl;

    double wAtk = w.attack();
    double mAtk = m.attack();
    double aAtk = a.attack();

    double wDef = w.defend();
    double mDef = m.defend();
    double aDef = a.defend();

    cout << endl << "Warrior Attack: " << wAtk;
    cout << endl << "Warrior Defense: " << wDef;

    cout << endl << endl << "Mage Attack: " << mAtk;
    cout << endl << "Mage Defense: " << mDef;

    cout << endl << endl << "Archer Attack: " << aAtk;
    cout << endl << "Archer Defense: " << aDef;

    double maxAttack = wAtk;
    string bestHero = "Warrior";

    if (mAtk > maxAttack) {
        maxAttack = mAtk;
        bestHero = "Mage";
    }

    if (aAtk > maxAttack) {
        maxAttack = aAtk;
        bestHero = "Archer";
    }

    cout << endl << endl << "============================" << endl;
    cout << "Highest Attack: " << bestHero << " (" << maxAttack << ")" << endl;

    return 0;
}