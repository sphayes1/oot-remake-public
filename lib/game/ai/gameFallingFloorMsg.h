#pragma once

#include <stdint.h>

namespace game {

struct FallingFloorMsgPayload {
    uint32_t mHeader;
    uint32_t mMsgId;
};

namespace ai {

struct FallingFloorReceiveMsgA {
    bool onMessage(const FallingFloorMsgPayload* msg);

    uint8_t mPad00[0x48];
    int32_t mState;
    uint8_t mReceived;
};

struct FallingFloorReceiveMsgB {
    bool onMessage(const FallingFloorMsgPayload* msg);

    uint8_t mPad00[0x8];
    int32_t mState;
    uint8_t mReceived;
};

struct FallingFloorReceiveMsgC {
    bool onMessage(const FallingFloorMsgPayload* msg);

    uint8_t mPad00[0x28];
    int32_t mState;
    uint8_t mReceived;
};

}  // namespace ai
}  // namespace game
