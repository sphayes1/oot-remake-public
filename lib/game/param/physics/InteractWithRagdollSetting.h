#pragma once

#include "pp/ppParamVisitor.h"

namespace game::physics {

enum class __attribute__((visibility("hidden"))) InteractWithRagdollSettingShapeTypeValue : int;

class InteractWithRagdollSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBoneName;
    float mHitImpulseScale;
    float mSelfMass;
    sead::Vector3f mShapeCenterA;
    sead::Vector3f mShapeCenterB;
    float mShapeRadius;
    InteractWithRagdollSettingShapeTypeValue mShapeType;
    unsigned char mShapeTypeOverride;
    unsigned char mShapeRadiusOverride;
    unsigned char mShapeCenterAOverride;
    unsigned char mShapeCenterBOverride;
    unsigned char mBoneNameOverride;
    unsigned char mSelfMassOverride;
    unsigned char mHitImpulseScaleOverride;
};

}  // namespace game::physics
