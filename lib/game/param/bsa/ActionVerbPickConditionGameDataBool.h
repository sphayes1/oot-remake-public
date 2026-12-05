#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ActionVerbPickConditionGameDataBool {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getGameDataName();
    unsigned int& getGameDataNameHash();
    bool& getIsTrue();

    unsigned char mReserved00[0x40];
    sead::SafeString mGameDataName;
    unsigned int mGameDataNameHash;
    bool mIsTrue;
    unsigned char mGameDataNameOverride;
    unsigned char mIsTrueOverride;
};

}  // namespace game::bsa
