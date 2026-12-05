#pragma once

#include "game/ai/gameAiNode.h"
#include <stddef.h>

namespace sead {
class Heap;
}

namespace game::ai {

enum class MorphaContactState : int32_t {
    RideOn = 2,
};

struct MorphaContact {
    uint8_t mReserved00[0xc];
    MorphaContactState mState;
    bool mActive;
    uint8_t mReserved11[7];
};

static_assert(offsetof(MorphaContact, mActive) == 0x10);
static_assert(sizeof(MorphaContact) == 0x18);

struct MorphaContactSet {
    MorphaContact mContacts[16];
};

struct MorphaQueryOutput : ParamPtr<bool> {
    void set(bool value);
};

struct MorphaQueryNodeState {
    NodeContext08* mContext;
    uint8_t mState08[14];
    uint16_t mState16;
};

static_assert(sizeof(MorphaQueryNodeState) == sizeof(AiNodeBase));

class QueryMorphaIsRideOn {
public:
    static QueryMorphaIsRideOn* create(sead::Heap* heap);
    void evaluate();
    void bindOutputs();
    void destroy();

private:
    void* mVtable;
    MorphaQueryNodeState mNode;
    MorphaQueryOutput mIsRide;
    MorphaQueryOutput mIsNoRide;
};

static_assert(sizeof(QueryMorphaIsRideOn) == 0x30);

}  // namespace game::ai
