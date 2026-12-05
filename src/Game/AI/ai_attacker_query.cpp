#include "game/ai/gameAttackerQuery.h"

namespace game {
namespace ai {

bool QueryGetLastAttackerInfoFromExternalDamageCalculator::readAttackerInfo(
    AttackerHitInfo* outInfo, const ExternalDamageCalculator* calc) const {
    uint32_t flags = calc->mFlags;
    if (flags & 0x20u) {
        uint64_t pair = *reinterpret_cast<const uint64_t*>(&calc->mInfoPrimary);
        uint32_t extra = calc->mInfoExtra;
        *reinterpret_cast<uint64_t*>(outInfo) = pair;
        outInfo->mExtra = extra;
    }
    return (flags >> 5) & 1u;
}

uint32_t QueryGetLastAttackerInfoFromExternalDamageCalculator::getAttackerMode(
    const ExternalDamageCalculator* calc) const {
    uint32_t flags = calc->mFlags;
    uint32_t mode = calc->mAttackerMode;
    return (flags & 0x80u) ? mode : 6u;
}

}  // namespace ai
}  // namespace game
