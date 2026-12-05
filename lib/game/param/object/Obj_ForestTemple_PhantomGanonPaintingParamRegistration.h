#pragma once

#include "game/object/gameObjectValueFields.h"

namespace game::object {

// Field layout used by the registration visitor.
class Obj_ForestTemple_PhantomGanonPaintingParamRegistration {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    unsigned char mReserved0[56];
    pp::Curve mSendDirectBusVolume;
    pp::Curve mSendInGameEffectBusVolume;
    float mFrame;
    float mRigLightIntesityRate;
    unsigned char mRigLightIntesityRateOverride;
    unsigned char mFrameOverride;
    unsigned char mSendDirectBusVolumeOverride;
    unsigned char mSendInGameEffectBusVolumeOverride;
};

}  // namespace game::object
