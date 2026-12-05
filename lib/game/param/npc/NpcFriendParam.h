#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

enum class __attribute__((visibility("hidden"))) NpcFriendParamGreetConditionTypeValue : int;

class NpcFriendParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x60];
    NpcFriendParamGreetConditionTypeValue mGreetConditionType;
    bool mConstantEmit;
    bool mIsGreet;
    unsigned char mReserved66[0x1];
    unsigned char mIsGreetOverride;
    unsigned char mGreetConditionTypeOverride;
    unsigned char mConstantEmitOverride;
};

}  // namespace game::npc
