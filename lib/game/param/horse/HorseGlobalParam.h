#pragma once

#include "pp/ppParamVisitor.h"

namespace game::horse {

class HorseGlobalParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x1d8];
    sead::SafeString mOwnedHorseCreateSceneForDebug;
    pp::Color4f mDamageColor;
    float mDamageColorChangeTime;
    float mMaxDistanceXZForCallDirect;
    sead::Vector3f mOwnedHorseCreatePosForDebug;
    unsigned char mDamageColorOverride;
    unsigned char mDamageColorChangeTimeOverride;
    unsigned char mReserved206[0x5];
    unsigned char mMaxDistanceXZForCallDirectOverride;
    unsigned char mReserved20c[0x1];
    unsigned char mOwnedHorseCreateSceneForDebugOverride;
    unsigned char mOwnedHorseCreatePosForDebugOverride;
};

}  // namespace game::horse
