#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

enum class __attribute__((visibility("hidden"))) CapstanParamPushPullMovabilityValue : int;

class CapstanParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getPushPerLap();
    float& getGrabPosOffset();
    float& getHandleLegth();
    CapstanParamPushPullMovabilityValue& getPushPullMovability();
    float& getKeepGrabMoveAngle();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mGrabPosOffset;
    float mHandleLegth;
    float mKeepGrabMoveAngle;
    int mPushPerLap;
    CapstanParamPushPullMovabilityValue mPushPullMovability;
    unsigned char mPushPerLapOverride;
    unsigned char mGrabPosOffsetOverride;
    unsigned char mHandleLegthOverride;
    unsigned char mPushPullMovabilityOverride;
    unsigned char mKeepGrabMoveAngleOverride;
};

}  // namespace game::object
