#pragma once

#include <stdint.h>

namespace game {
namespace ai {

struct ExecuteDeadHandHandMessageReceiver {
    void onEnter();
    void onUpdate();

    uint8_t mPad00[0x18];
    uint32_t mNodeFlags;
    uint8_t mPad1C[0x2c];
    int32_t mResult;
    uint8_t mActive;
    uint8_t mPad4D[3];
    uint32_t mMsgHash;
    uint8_t mStateBytes[0xc];
    uint8_t mFinished;
};

static_assert(__builtin_offsetof(ExecuteDeadHandHandMessageReceiver, mStateBytes) == 0x54, "mStateBytes offset");
static_assert(__builtin_offsetof(ExecuteDeadHandHandMessageReceiver, mFinished) == 0x60, "mFinished offset");

}  // namespace ai
}  // namespace game
