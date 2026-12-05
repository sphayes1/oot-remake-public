#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class SecurityGuardActionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mASCommand;
    unsigned char mReserved40[0x8];
    float mPlayActionTime;
    float mRandomAddPlayActionTime;
    bool mEnableRandomAddPlayActionTime;
    unsigned char mASCommandOverride;
    unsigned char mPlayActionTimeOverride;
    unsigned char mEnableRandomAddPlayActionTimeOverride;
    unsigned char mRandomAddPlayActionTimeOverride;
};

}  // namespace game::npc
