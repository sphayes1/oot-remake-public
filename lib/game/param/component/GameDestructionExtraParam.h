#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class GameDestructionExtraParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getDeathPetrifiedRatio();
    sead::SafeString& getEffectKeyName();

    unsigned char mReserved00[0x38];
    sead::SafeString mEffectKeyName;
    float mDeathPetrifiedRatio;
    unsigned char mDeathPetrifiedRatioOverride;
    unsigned char mEffectKeyNameOverride;
};

}  // namespace game::component
