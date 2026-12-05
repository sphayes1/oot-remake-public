#include "game/gameCommandDoubleBuffer.h"

namespace game::as {
namespace {

constexpr uint16_t kCommandIdReplaced = 1u << 3;

} // namespace

// VA: 0x837dff60
void CommandDoubleBuffer::replacePendingGroupCommandId(int32_t groupIndex,
                                                       uint16_t oldCmdId,
                                                       uint16_t newCmdId) {
#ifdef __clang__
#pragma clang loop unroll(full)
#endif
    for (int32_t b = 0; b < 2; ++b) {
        if (banks[b].usedGroupCmds >= 1) {
            for (int64_t i = 0; i < banks[b].usedGroupCmds; ++i) {
                GroupCommandArray* const arr = banks[b].groupCmds;
                const int64_t safeIdx =
                    (static_cast<uint64_t>(i) < static_cast<uint64_t>(static_cast<uint32_t>(arr->capacity)))
                        ? i
                        : 0;
                GroupCommandItem& item = arr->items()[safeIdx];
                if ((item.flags & kCommandIdReplaced) == 0 &&
                    item.groupIndex == groupIndex && item.cmdId == oldCmdId) {
                    item.cmdId = newCmdId;
                    item.flags |= kCommandIdReplaced;
                }
            }
        }
    }
}

// VA: 0x837e0030
void CommandDoubleBuffer::replacePendingPlayCommandId(uint16_t oldCmdId, uint16_t newCmdId) {
#ifdef __clang__
#pragma clang loop unroll(full)
#endif
    for (int32_t b = 0; b < 2; ++b) {
        if (PlayCommandArray* const arr = banks[b].playCmds) {
            const int64_t count = banks[b].usedPlayCmds;
            if (count >= 1) {
                const uint32_t cap = static_cast<uint32_t>(arr->capacity);
                for (int64_t i = 0; i < count; ++i) {
                    const int64_t safeIdx = static_cast<uint64_t>(i) < cap ? i : 0;
                    PlayCommandItem& item = arr->items()[safeIdx];
                    if ((item.flags & kCommandIdReplaced) == 0u && item.cmdId == oldCmdId) {
                        item.cmdId = newCmdId;
                        item.flags |= kCommandIdReplaced;
                    }
                }
            }
        }
    }
}

} // namespace game::as
