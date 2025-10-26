#ifndef ITEM_H
#define ITEM_H

#include <string>

enum ItemType { HELM, ARMOR, BOOTS, GLOVES, WEAPON, ACCESSORY };

class Item {
public:
    std::string name;
    ItemType type;
    int strBonus;
    int dexBonus;
    int vitBonus;
    int magBonus;
    bool doublesLevelBonus;

    Item(std::string name, ItemType type, int str, int dex, int vit, int mag, bool doublesLevelBonus = false);
};

#endif
