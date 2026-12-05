#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

class DetectorCheckParamGroundSphereShapeCast {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x48];
    sead::Vector3f mCastEndOffset;
    sead::Vector3f mCastStartOffset;
    float mGroundCheckLength;
    float mSphereRadiusScale;
    unsigned char mGroundCheckLengthOverride;
    unsigned char mSphereRadiusScaleOverride;
    unsigned char mCastStartOffsetOverride;
    unsigned char mCastEndOffsetOverride;
};

}  // namespace game::pa
