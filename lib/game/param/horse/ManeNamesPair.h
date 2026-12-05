#pragma once

#include "pp/ppParamVisitor.h"

namespace game::horse {

class ManeNamesPair {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getManeActorName();
    sead::SafeString& getReductionManeActorName();

    unsigned char mReserved00[0x38];
    sead::SafeString mManeActorName;
    sead::SafeString mReductionManeActorName;
    unsigned char mManeActorNameOverride;
    unsigned char mReductionManeActorNameOverride;
};

}  // namespace game::horse
