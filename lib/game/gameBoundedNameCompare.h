#pragma once

#include <stdint.h>

#include "sead/prim/seadSafeString.h"

namespace game {

inline bool equalBoundedNames(const char* lhs, const char* rhs) {
    if (lhs == rhs) {
        return true;
    }

#if defined(__clang__)
#pragma clang loop unroll(disable)
#endif
    for (int64_t i = 0; i <= sead::SafeString::cMaximumLength; ++i) {
        const uint8_t left = static_cast<uint8_t>(*lhs++);
        const uint8_t right = static_cast<uint8_t>(*rhs++);
        if (left != right) {
            return false;
        }
        if (left == 0) {
            return true;
        }
    }
    return false;
}

} // namespace game
