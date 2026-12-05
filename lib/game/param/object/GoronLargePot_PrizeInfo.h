#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class GoronLargePot_PrizeInfo {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getPrizeActor();
    sead::SafeString& getSubstitutePrizeActor();

    unsigned char mReserved00[0x38];
    sead::SafeString mPrizeActor;
    sead::SafeString mSubstitutePrizeActor;
    unsigned char mPrizeActorOverride;
    unsigned char mSubstitutePrizeActorOverride;
};

}  // namespace game::object
