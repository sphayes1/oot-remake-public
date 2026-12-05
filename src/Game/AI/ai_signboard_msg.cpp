#include "game/ai/gameSignboardMsg.h"

namespace game {
namespace ai {

bool SignboardReceiveMsgA::onMessage(const SignboardMsgPayload* msg) {
    bool matched = (msg->mMsgId == 0x85cd0456u);
    if (matched) {
        mReceived = 1;
        mState = -1;
    }
    return matched;
}

bool SignboardReceiveMsgB::onMessage(const SignboardMsgPayload* msg) {
    bool matched = (msg->mMsgId == 0x85cd0456u);
    if (matched) {
        mReceived = 1;
        mState = -1;
    }
    return matched;
}

bool SignboardReceiveMsgC::onMessage(const SignboardMsgPayload* msg) {
    bool matched = (msg->mMsgId == 0x85cd0456u);
    if (matched) {
        mReceived = 1;
        mState = -1;
    }
    return matched;
}

}  // namespace ai
}  // namespace game
