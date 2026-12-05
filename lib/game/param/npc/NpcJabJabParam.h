#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class NpcJabJabParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mGaveFish;
    sead::SafeString mOpenedMouth;
    float mEyeBlinkMaxFrame;
    float mEyeBlinkMinFrame;
    unsigned char mGaveFishOverride;
    unsigned char mOpenedMouthOverride;
    unsigned char mEyeBlinkMinFrameOverride;
    unsigned char mEyeBlinkMaxFrameOverride;
};

}  // namespace game::npc
