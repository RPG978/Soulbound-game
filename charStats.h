#ifndef CHARSTATS_H
#define CHARSTATS_H

#include <vector>
#include <string>

enum Difficulty {
    VERY_EASY,
    EASY,
    NORMAL,
    HARD,
    VERY_HARD
};

class charStats {
public:
    int getBoundedStat(const std::string& statDesc, int min = 0, int max = 10);
    std::vector<int> collectStats(int count);
    Difficulty charAmalgum(std::vector<int> stats);
    void initEquip(Difficulty diff);
};

#endif
