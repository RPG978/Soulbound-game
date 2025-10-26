#include <iostream>
#include <vector>
#include "Inventory.h"
#include "charStats.h"
#include "Character.h"
#include "StarterGear.h"

using namespace std;

int main() {
    charStats handler;

    // Collect player input for stats
    vector<int> userInput = handler.collectStats(4);

    // Determine difficulty based on input
    Difficulty diff = handler.charAmalgum(userInput);

    // Assign gear and quests based on difficulty
    handler.initEquip(diff);

    // Create character using input stats
    Character player(
        userInput[0], // Strength
        userInput[1], // Dexterity
        userInput[2], // Vitality
        userInput[3]  // Magic
    );

    Inventory inventory;
    player.setDifficulty(diff);

    std::vector<Item> starterItems = getStarterGear(diff);
    for (const Item& item : starterItems) {
        inventory.addItem(item);
    }
    for (size_t i = 0; i < starterItems.size(); ++i) {
        inventory.equipItem(player, i);
    }

    // Display character stats
    player.showStats();

    return 0;
}
