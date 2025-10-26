#include <iostream>
#include "Character.h"
using namespace std;

Character::Character(int str, int dex, int vit, int mag)
    : strength(str), dexterity(dex), vitality(vit), magic(mag) {}

void Character::setDifficulty(Difficulty diff) {
    difficulty = diff;
}

void Character::levelUp() {
    int baseBonus = 0;
    switch (difficulty) {
    case VERY_EASY: baseBonus = 2; break;
    case EASY:      baseBonus = 2; break;
    case NORMAL:    baseBonus = 1; break;
    case HARD:      baseBonus = 1; break;
    case VERY_HARD: baseBonus = 1; break;
    }

    strength += baseBonus;
    dexterity += baseBonus;
    vitality += baseBonus;
    magic += baseBonus;

    cout << "Level up! Stats increased by " << baseBonus << " each." << endl;
}

void Character::applyEquipmentBonus(int strBonus, int dexBonus, int vitBonus, int magBonus) {
    strength += strBonus;
    dexterity += dexBonus;
    vitality += vitBonus;
    magic += magBonus;
    cout << "Equipment equipped. Stats modified." << endl;
}

void Character::showStats() const {
    cout << "Current Stats:\n";
    cout << "Strength: " << strength << endl;
    cout << "Dexterity: " << dexterity << endl;
    cout << "Vitality: " << vitality << endl;
    cout << "Magic: " << magic << endl;
}
