#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class ActionWithBalloonParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mASCommand;
    unsigned char mReserved40[0x8];
    float mPlayActionTime;
    float mRandomAddPlayTime;
    bool mEnableRandomAddPlayTime;
    unsigned char mASCommandOverride;
    unsigned char mPlayActionTimeOverride;
    unsigned char mEnableRandomAddPlayTimeOverride;
    unsigned char mRandomAddPlayTimeOverride;
};

}  // namespace game::npc
