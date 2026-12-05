#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionIsGameDataBool {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getGameDataName();
    unsigned int& getGameDataNameHash();

    unsigned char mReserved00[0x48];
    sead::SafeString mGameDataName;
    unsigned int mGameDataNameHash;
    unsigned char mGameDataNameOverride;
};

}  // namespace game::bsa
