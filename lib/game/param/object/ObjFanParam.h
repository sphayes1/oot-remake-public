#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class ObjFanParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAddRotSpeed;
    float mMaxWindSpeed;
    float mOmenTime;
    float mStopTime;
    sead::Vector3f mWindStartPosOffset;
    float mWindTime;
    bool mIsAutoCalcWindLength;
    unsigned char mMaxWindSpeedOverride;
    unsigned char mIsAutoCalcWindLengthOverride;
    unsigned char mWindStartPosOffsetOverride;
    unsigned char mWindTimeOverride;
    unsigned char mStopTimeOverride;
    unsigned char mOmenTimeOverride;
    unsigned char mAddRotSpeedOverride;
};

}  // namespace game::object
