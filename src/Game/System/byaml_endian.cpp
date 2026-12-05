#include "game/gameByaml.h"

namespace game {

uint32_t readByamlU32(const uint8_t* data, uint32_t off, bool inv) noexcept {
    uint32_t v = *reinterpret_cast<const uint32_t*>(data + off);
    return inv ? __builtin_bswap32(v) : v;
}

}  // namespace game
