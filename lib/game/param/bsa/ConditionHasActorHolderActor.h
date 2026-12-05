#pragma once

#include "pp/ppParamVisitor.h"

namespace game::bsa {

class ConditionHasActorHolderActor {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getKey();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::SafeString mKey;
    unsigned char mKeyOverride;
};

}  // namespace game::bsa
