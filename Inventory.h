#ifndef INVENTORY_H
#define INVENTORY_H

#include <vector>
#include "Item.h"
#include "Character.h"

class Inventory {
public:
    std::vector<Item> items;

    void addItem(const Item& item);
    void equipItem(Character& character, int index);
    void showInventory() const;
};

#endif
