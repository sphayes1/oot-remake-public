#pragma once

#include <stdint.h>

namespace game {

uint32_t readByamlU32(const uint8_t* data, uint32_t off, bool inv) noexcept;

}  // namespace game
