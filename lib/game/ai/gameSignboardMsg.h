#pragma once

#include <stdint.h>

namespace game {

struct SignboardMsgPayload {
    uint32_t mHeader;
    uint32_t mMsgId;
};

namespace ai {

struct SignboardReceiveMsgA {
    bool onMessage(const SignboardMsgPayload* msg);

    uint8_t mPad00[0x50];
    int32_t mState;
    uint8_t mReceived;
};

struct SignboardReceiveMsgB {
    bool onMessage(const SignboardMsgPayload* msg);

    uint8_t mPad00[0x8];
    int32_t mState;
    uint8_t mReceived;
};

struct SignboardReceiveMsgC {
    bool onMessage(const SignboardMsgPayload* msg);

    uint8_t mPad00[0x30];
    int32_t mState;
    uint8_t mReceived;
};

}  // namespace ai
}  // namespace game
