#ifndef CHARACTER_H
#define CHARACTER_H
#include "charStats.h"


class Character {
public:
    int strength;
    int dexterity;
    int vitality;
    int magic;
    Difficulty difficulty;

    Character(int str, int dex, int vit, int mag);
    void levelUp();
    void applyEquipmentBonus(int strBonus, int dexBonus, int vitBonus, int magBonus);
    void showStats() const;
    void setDifficulty(Difficulty diff);
};

#endif
