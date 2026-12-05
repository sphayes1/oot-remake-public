#pragma once

#include <stdint.h>

namespace game {
namespace ai {

struct LodActorFlags {
    uint8_t mPad00[0x6c];
    uint32_t mFlags;
};

struct LodActorLink {
    uint8_t mPad00[0xb0];
    LodActorFlags* mActor;
};

struct LodContext {
    uint8_t mPad00[0x270];
    LodActorLink* mLink;
};

struct LodBlackboard {
    uint8_t mPad00[0x1f0];
    LodContext* mContext;
};

struct LodNodeOwner {
    uint8_t mPad00[0x8];
    LodBlackboard* mBlackboard;
};

struct ExecuteGameBalanceAllowModelOnlyLOD {
    void clearFlag();

    uint8_t mPad00[0x8];
    LodNodeOwner* mOwner;
};

struct ExecuteLODForbidModelOnlyLODForAI {
    void clearFlag();

    uint8_t mPad00[0x8];
    LodNodeOwner* mOwner;
};

}  // namespace ai
}  // namespace game
