#include <iostream>
#include <limits>
#include <vector>
#include <algorithm>
#include "charStats.h"
using namespace std;

int charStats::getBoundedStat(const string& statDesc, int min, int max) {
    int value;
    do {
        cout << statDesc << endl;
        cin >> value;

        if (cin.fail() || value < min || value > max) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number between " << min << " and " << max << "." << endl;
        }
    } while (value < min || value > max);
    return value;
}

vector<int> charStats::collectStats(int count) {
    vector<int> stats;

    cout << " You stand before a mirror, you see what can only be a reflection of your soul." << endl;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();

    cout << " The mirror beckons, and asks you riddles to assess your soul:" << endl;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();

    cout << " (answer with a number between 0 and 10, 0 being less likely and 10 being more likely)" << endl;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();

    stats.push_back(getBoundedStat("You stand before a mighty tree, its roots tangled in ancient stone. Would you have the strength to remove it?"));
    stats.push_back(getBoundedStat("Your journey brings you to a steep ledge slick with moss. Could you dance across it?"));
    stats.push_back(getBoundedStat("You have been struck by a venomous snake. Can you shake off the poison in your blood?"));
    stats.push_back(getBoundedStat("The sky explodes in a firestorm. Would this fill you with wonder?"));

    return stats;
}

Difficulty charStats::charAmalgum(vector<int> stats) {
    sort(stats.begin(), stats.end());
    int sum = stats[0] + stats[1];
    Difficulty difficulty;

    if (sum > 18) {
        cout << "You have created an amalgamation of flesh and spirit, which will be hard to control." << endl;
        difficulty = VERY_HARD;
    }
    else if (sum > 13) {
        cout << "Your hubris precedes you, and you will have to prove your worth." << endl;
        difficulty = HARD;
    }
    else if (sum > 8) {
        cout << "Your mind and body are stable. Let faith be your guide." << endl;
        difficulty = NORMAL;
    }
    else if (sum > 2) {
        cout << "But a small fish in a big pond, but this does not mean you're always lunch..." << endl;
        difficulty = EASY;
    }
    else {
        cout << "Life left you behind a long while ago, but you will make a mighty comeback." << endl;
        difficulty = VERY_EASY;
    }

    return difficulty;
}

void charStats::initEquip(Difficulty diff) {
    switch (diff) {
    case VERY_HARD:
        cout << "Assigning cursed gear and high-risk quests..." << endl;
        break;
    case HARD:
        cout << "Assigning trial quests and balanced gear..." << endl;
        break;
    case NORMAL:
        cout << "Assigning standard quests and starter gear..." << endl;
        break;
    case EASY:
        cout << "Assigning support gear and easier quests..." << endl;
        break;
    case VERY_EASY:
        cout << "Assigning redemption arc quests and growth gear..." << endl;
        break;
    }
}
