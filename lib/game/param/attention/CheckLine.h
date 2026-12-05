#pragma once

#include "pp/ppParamVisitor.h"

namespace game::attention {

class CheckLine {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::Vector3f mOffset;
    float mRadius;
    bool mIsCheckByClientLayer;
    bool mIsCheckFromCamera;
    bool mIsConsiderAllNormal;
    bool mIsIgnoreAirWall;
    bool mIsIgnoreLockOnSkip;
    bool mIsIgnoreObject;
    bool mIsIgnorePlayer;
    bool mIsIgnoreTransparentCollision;
    unsigned char mRadiusOverride;
    unsigned char mIsIgnoreTransparentCollisionOverride;
    unsigned char mIsConsiderAllNormalOverride;
    unsigned char mIsIgnoreAirWallOverride;
    unsigned char mIsIgnoreObjectOverride;
    unsigned char mIsIgnorePlayerOverride;
    unsigned char mOffsetOverride;
    unsigned char mIsIgnoreLockOnSkipOverride;
    unsigned char mIsCheckFromCameraOverride;
    unsigned char mIsCheckByClientLayerOverride;
};

}  // namespace game::attention
