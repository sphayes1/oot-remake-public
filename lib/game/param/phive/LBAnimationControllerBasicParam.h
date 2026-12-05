#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class LBAnimationControllerBasicParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::SafeString& getCommand();
    sead::SafeString& getPartial();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    sead::SafeString mCommand;
    sead::SafeString mPartial;
    unsigned char mCommandOverride;
    unsigned char mPartialOverride;
};

}  // namespace phive
