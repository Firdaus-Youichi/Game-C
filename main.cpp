#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std; 

// Note: kembangkan simulasi pet, 
// berikan tambahan class turunan, 
// tambahkan fitur seperti battle, upgrade, item

class Pet {
public:
    Pet(string name, int hp, int atk, int heal) : mName(name), mHp(hp), mAtk(atk), mHeal(heal) {
        cout << "New pet" << endl;
    }

    void attack(int& dmg) {
        dmg = mAtk;
        cout << mName << " attack! Damage = " << dmg << endl;
    }

    void damaged(int dmg) {
        mHp -= dmg;
        if (mHp < 0) mHp = 0;
        cout << mName << " get damage " << dmg << " | HP: " << mHp << endl;
    }

    void heal() {
        mHp += mHeal;
        cout << mName << " heal + " << mHeal << " | HP: " << mHp << endl;
    }

    bool isAlive() { return mHp > 0;}
    string getName() { return mName; }

protected:
    string mName;
    int mHp;
    int mAtk;
    int mHeal;
};

class LightPet : public Pet {
public:
    LightPet(string name) : Pet(name, 25, 8, 8) {}
};

class DarkPet : public Pet {
public:
    DarkPet(string name) : Pet(name, 25, 8, 8) {}
};

void battle(Pet& A, Pet& B) {
    int ronde = 1;
    while (A.isAlive() && B.isAlive()) {
        cout << "\nRonde " << ronde << endl;
        int dmgA = 0;
        int dmgB = 0;

        int randomNum = (rand() % 4) + 1;

        switch (randomNum) {
            case 1:
                A.attack(dmgA);
                B.damaged(dmgA);
                break;
            case 2:
                A.heal();
                break;
            case 3:
                B.attack(dmgB);
                A.damaged(dmgB);
                break;
            case 4:
                B.heal();
                break;
        }

        if (!B.isAlive() || !A.isAlive()) break;
        
        // A.attack(dmgA);
        // B.damaged(dmgA);

        // if (!B.isAlive()) break;

        // B.attack(dmgB);
        // A.damaged(dmgB);

        ronde ++;
    }

    cout << "\nBATTLE RESULT" << endl;
    if (A.isAlive()) {
        cout << A.getName() << " WIN!\n";
    } else {
        cout << B.getName() << " WIN!\n";
    }
}

int main() {
    srand(time(0));
    LightPet petA("Agazela");
    DarkPet petB("Azartoth");

    battle(petA, petB);

    // petA.heal();
    // petB.heal();
    
    return 0;
}