#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionVerbPickConditionGameDataInt {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getGameDataName();
    unsigned int& getGameDataNameHash();
    int& getTargetValue();
    bool& getTrueIfMatchTargetValue();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x40];
    sead::SafeString mGameDataName;
    unsigned int mGameDataNameHash;
    int mTargetValue;
    bool mTrueIfMatchTargetValue;
    unsigned char mGameDataNameOverride;
    unsigned char mTargetValueOverride;
    unsigned char mTrueIfMatchTargetValueOverride;
};

}  // namespace game::bsa
