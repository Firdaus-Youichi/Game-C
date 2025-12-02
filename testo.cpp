#include <iostream>
using namespace std;

// ========== CLASS DASAR ==========
class Pet {
public:
    Pet(string name, int hp, int atk, int heal)
        : mName(name), mHp(hp), mAtk(atk), mHeal(heal) {}

    void attack(int& dmg) {
        dmg = mAtk;
        cout << mName << " menyerang! Damage = " << dmg << endl;
    }

    void damaged(int dmg) {
        mHp -= dmg;
        if (mHp < 0) mHp = 0;
        cout << mName << " terkena damage " << dmg 
             << " | Sisa HP: " << mHp << endl;
    }

    void healSelf() {
        mHp += mHeal;
        cout << mName << " melakukan heal + " << mHeal 
             << " | HP sekarang: " << mHp << endl;
    }

    bool isAlive() { return mHp > 0; }
    string getName() { return mName; }

protected:
    string mName;
    int mHp;
    int mAtk;
    int mHeal;
};

// ========== CLASS TURUNAN ==========
// Pet api = attack lebih besar
class FirePet : public Pet {
public:
    FirePet(string name)
        : Pet(name, 20, 8, 3) {}
};

// Pet air = heal lebih besar
class WaterPet : public Pet {
public:
    WaterPet(string name)
        : Pet(name, 25, 6, 5) {}
};

// ========== BATTLE SEDERHANA ==========
void battle(Pet& A, Pet& B) {
    cout << "\n=== BATTLE: " << A.getName() << " VS " << B.getName() << " ===\n";

    int turn = 1;
    while (A.isAlive() && B.isAlive()) {
        cout << "\n--- Turn " << turn << " ---\n";

        int dmgA = 0;
        int dmgB = 0;

        // A serang B
        A.attack(dmgA);
        B.damaged(dmgA);

        if (!B.isAlive()) break;

        // B serang A
        B.attack(dmgB);
        A.damaged(dmgB);

        turn++;
    }

    cout << "\n=== HASIL ===\n";
    if (A.isAlive())
        cout << A.getName() << " MENANG!\n";
    else
        cout << B.getName() << " MENANG!\n";
}

// ========== MAIN ==========
int main() {
    FirePet petA("Flareon");
    WaterPet petB("Aquata");

    battle(petA, petB);

    cout << "\n=== Heal setelah battle ===\n";
    petA.healSelf();
    petB.healSelf();

    return 0;
}
