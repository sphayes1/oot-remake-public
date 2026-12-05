#pragma once

#include "pp/ppParamVisitor.h"

namespace game::pa {

enum class DetectorWallCheckParamMultiSphereShapeCastOperationTypeValue : int;

class DetectorWallCheckParamMultiSphereShapeCast {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getWallCheckRadiusOfs();
    float& getSphereRadiusScale();
    int& getSphereNum();
    float& getCheckTopPosOfsY();
    float& getCheckBottomPosOfsY();
    DetectorWallCheckParamMultiSphereShapeCastOperationTypeValue& getOperationType();

    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x70];
    float mCheckBottomPosOfsY;
    float mCheckTopPosOfsY;
    DetectorWallCheckParamMultiSphereShapeCastOperationTypeValue mOperationType;
    int mSphereNum;
    float mSphereRadiusScale;
    float mWallCheckRadiusOfs;
    unsigned char mWallCheckRadiusOfsOverride;
    unsigned char mReserved89[0x1];
    unsigned char mSphereRadiusScaleOverride;
    unsigned char mSphereNumOverride;
    unsigned char mCheckTopPosOfsYOverride;
    unsigned char mCheckBottomPosOfsYOverride;
    unsigned char mOperationTypeOverride;
};

}  // namespace game::pa
