#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class GuayFlockMoveParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::Vector3f mCircleMoveCenterPosOffset;
    float mCircleMoveRadius;
    float mDefaultMoveSpeed;
    float mFlapMoveSpeed;
    bool mIsRightMove;
    bool mIsUseRandCenterPosOffset;
    bool mIsUseRandRadius;
    unsigned char mIsUseRandRadiusOverride;
    unsigned char mCircleMoveRadiusOverride;
    unsigned char mIsUseRandCenterPosOffsetOverride;
    unsigned char mCircleMoveCenterPosOffsetOverride;
    unsigned char mIsRightMoveOverride;
    unsigned char mDefaultMoveSpeedOverride;
    unsigned char mFlapMoveSpeedOverride;
};

}  // namespace game::enemy
