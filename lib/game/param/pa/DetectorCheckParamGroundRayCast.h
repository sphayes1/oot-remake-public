#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorCheckParamGroundRayCast {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    float mGroundCheckLength;
    sead::Vector3f mRayCastEndOffset;
    sead::Vector3f mRayCastStartOffset;
    unsigned char mGroundCheckLengthOverride;
    unsigned char mRayCastStartOffsetOverride;
    unsigned char mRayCastEndOffsetOverride;
};

}  // namespace game::pa
