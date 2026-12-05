#pragma once

#include "pp/ppParamVisitor.h"

namespace game::aischedule {

class OnNearPlayer {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getDistance();
    bool& getIsReactionFrontOnly();

    unsigned char mReserved00[0x38];
    sead::SafeString mEventName;
    unsigned char mEventNameOverride;
    unsigned char mReserved41[0x3];
    float mDistance;
    bool mIsReactionFrontOnly;
    unsigned char mDistanceOverride;
    unsigned char mIsReactionFrontOnlyOverride;
};

}  // namespace game::aischedule
