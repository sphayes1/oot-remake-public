#pragma once

#include "pp/ppParamVisitor.h"

namespace game::drop {

class DropReplaceActorData {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getReplaceActor();
    int& getProbability();

    unsigned char mReserved00[0x38];
    sead::SafeString mReplaceActor;
    int mProbability;
    unsigned char mReplaceActorOverride;
    unsigned char mProbabilityOverride;
};

}  // namespace game::drop
