#include "game/gameMergeSort.h"

extern "C" void merge(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t);

namespace game {

void mergeSortRange(void* workArray, void* tempArray, uint32_t lowIndex, uint32_t highIndex, uint32_t compareMode) {
    uint32_t distance = highIndex - lowIndex;
    if (highIndex > lowIndex) {
        uint32_t mid = lowIndex + (distance >> 1);
        mergeSortRange(workArray, tempArray, lowIndex, mid, compareMode);
        mergeSortRange(workArray, tempArray, mid + 1, highIndex, compareMode);
        merge(workArray, tempArray, lowIndex, mid, highIndex, compareMode);
    }
}

}  // namespace game
