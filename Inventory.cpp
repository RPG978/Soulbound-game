#include <iostream>
#include "Inventory.h"
using namespace std;

void Inventory::addItem(const Item& item) {
    items.push_back(item);
}

void Inventory::equipItem(Character& character, int index) {
    if (index >= 0 && index < items.size()) {
        character.applyEquipmentBonus(
            items[index].strBonus,
            items[index].dexBonus,
            items[index].vitBonus,
            items[index].magBonus
        );
        cout << "Equipped: " << items[index].name << endl;
    }
    else {
        cout << "Invalid item index." << endl;
    }
}

void Inventory::showInventory() const {
    cout << "Inventory:\n";
    for (size_t i = 0; i < items.size(); ++i) {
        cout << i << ": " << items[i].name << endl;
    }
}
