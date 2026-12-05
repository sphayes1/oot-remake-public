#pragma once

#include <stdint.h>

namespace game {

void mergeSortRange(void* workArray, void* tempArray, uint32_t lowIndex, uint32_t highIndex, uint32_t compareMode);

}  // namespace game
