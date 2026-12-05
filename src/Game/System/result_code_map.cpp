#include "game/gameResultCodeMap.h"

namespace game {

int32_t mapSubsystemResultIndex(int32_t code) {
    int32_t index = -1;
    switch (code) {
    case 0x10000:
        index = 0;
        break;
    case 0x10001:
        index = 1;
        break;
    case 0x10100:
        index = 2;
        break;
    case 0x10101:
        index = 3;
        break;
    case 0x10201:
        index = 4;
        break;
    case 0x10300:
        index = 5;
        break;
    case 0x10500:
        index = 6;
        break;
    case 0x10800:
        index = 7;
        break;
    case 0x10700:
        index = 8;
        break;
    case 0x10600:
        index = 9;
        break;
    case 0x14000:
        index = 10;
        break;
    case 0x14100:
        index = 11;
        break;
    default:
        break;
    }
    return index;
}

}  // namespace game
