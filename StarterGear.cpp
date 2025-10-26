#include "StarterGear.h"

std::vector<Item> getStarterGear(Difficulty diff) {
    std::vector<Item> gear;

    if (diff == VERY_HARD) {
        gear.push_back(Item("Cursed Helm", HELM, -1, -1, +5, -5, true));
        gear.push_back(Item("Cursed Armor", ARMOR, 0, -2, +4, -3));
        gear.push_back(Item("Cursed Boots", BOOTS, -1, +2, +2, -2));
        gear.push_back(Item("Cursed Gloves", GLOVES, -2, +3, +1, -1));
        gear.push_back(Item("Cursed Ring", ACCESSORY, 0, 0, +3, -4));
    }
    else if (diff == HARD) {
        gear.push_back(Item("Trial Helm", HELM, +1, 0, +2, 0));
        gear.push_back(Item("Trial Armor", ARMOR, +1, +1, +2, 0));
        gear.push_back(Item("Trial Boots", BOOTS, 0, +2, +1, 0));
        gear.push_back(Item("Trial Gloves", GLOVES, +1, +1, 0, 0));
        gear.push_back(Item("Trial Amulet", ACCESSORY, 0, 0, +1, +1));
    }
    // Repeat for NORMAL, EASY, VERY_EASY...

    return gear;
}
