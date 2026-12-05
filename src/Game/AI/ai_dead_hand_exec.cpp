#include "game/ai/gameDeadHandExec.h"

namespace game {
namespace ai {

void ExecuteDeadHandHandMessageReceiver::onEnter() {
    mActive = 0;
    __builtin_memset(mStateBytes, 0, sizeof(mStateBytes));
    mFinished = 0;
    mResult = -1;
    mMsgHash = 0x58d80000u;
}

void ExecuteDeadHandHandMessageReceiver::onUpdate() {
    mNodeFlags = (mNodeFlags & 0x3fffffffu) | (static_cast<uint32_t>(mFinished) << 31);
}

}  // namespace ai
}  // namespace game
