#include "Item.h"

Item::Item(std::string name, ItemType type, int str, int dex, int vit, int mag, bool doublesLevelBonus)
    : name(name), type(type), strBonus(str), dexBonus(dex), vitBonus(vit), magBonus(mag), doublesLevelBonus(doublesLevelBonus) {}
