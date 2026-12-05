#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::component {

class NavVolumeCharacterParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getCharacterType();
    float& getGoalReachedDistance();

    unsigned char mReserved00[0x38];
    sead::SafeString mCharacterType;
    float mGoalReachedDistance;
    unsigned char mCharacterTypeOverride;
    unsigned char mGoalReachedDistanceOverride;
};

}  // namespace engine::component
