#pragma once

#include "pp/ppParamVisitor.h"

namespace game::life {

class EntityMaterialDamageSettings {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x60];
    float mMassThreshold;
    float mMomentumThreshold;
    float mSpikeYMinusThreshold;
    float mStrongImpulseThreshold;
    float mStrongVelocityThreshold;
    float mVelocityThreshold;
    float mWeaponDamageScale;
    unsigned char mReserved7c[0x1];
    unsigned char mStrongImpulseThresholdOverride;
    unsigned char mSpikeYMinusThresholdOverride;
    unsigned char mVelocityThresholdOverride;
    unsigned char mMomentumThresholdOverride;
    unsigned char mMassThresholdOverride;
    unsigned char mStrongVelocityThresholdOverride;
    unsigned char mWeaponDamageScaleOverride;
};

}  // namespace game::life
