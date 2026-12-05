#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class BombFlowerParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mDisableAttensionAngle;
    float mExplodeTimeWhenDamageExplosion;
    sead::Vector3f mOffsetPos;
    float mRespawnTime;
    int mSameExplosinExtensionFrame;
    unsigned char mRespawnTimeOverride;
    unsigned char mOffsetPosOverride;
    unsigned char mSameExplosinExtensionFrameOverride;
    unsigned char mExplodeTimeWhenDamageExplosionOverride;
    unsigned char mDisableAttensionAngleOverride;
};

}  // namespace game::object
