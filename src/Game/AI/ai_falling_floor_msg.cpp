#include "game/ai/gameFallingFloorMsg.h"

namespace game {
namespace ai {

bool FallingFloorReceiveMsgA::onMessage(const FallingFloorMsgPayload* msg) {
    bool matched = (msg->mMsgId == 0x6dfd12c2u);
    if (matched) {
        mReceived = 1;
        mState = -1;
    }
    return matched;
}

bool FallingFloorReceiveMsgB::onMessage(const FallingFloorMsgPayload* msg) {
    bool matched = (msg->mMsgId == 0x6dfd12c2u);
    if (matched) {
        mReceived = 1;
        mState = -1;
    }
    return matched;
}

bool FallingFloorReceiveMsgC::onMessage(const FallingFloorMsgPayload* msg) {
    bool matched = (msg->mMsgId == 0x6dfd12c2u);
    if (matched) {
        mReceived = 1;
        mState = -1;
    }
    return matched;
}

}  // namespace ai
}  // namespace game
