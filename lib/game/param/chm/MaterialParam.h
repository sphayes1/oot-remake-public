#pragma once

#include "pp/ppParamVisitor.h"

namespace game::chm {

class MaterialParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    bool& getIsBurn();
    float& getIgnitionFrame();
    bool& getIsNoExtinguish();
    bool& getIsBurnOut();
    float& getBurnSpeedRate();
    bool& getIsBurnedExplosion();
    bool& getIsRainExtinguish();
    bool& getIsExplode();
    bool& getIsWater();
    bool& getIsIrradiate();
    bool& getIsLightMirror();
    bool& getIsIgnoreSunMoon();
    bool& getIsProbe();
    bool& getIsEffectEmit();

    unsigned char mReserved00[0xb0];
    sead::SafeString mName;
    unsigned char mReservedb8[0x28];
    float mBurnSpeedRate;
    float mIgnitionFrame;
    bool mIsBurn;
    bool mIsBurnedExplosion;
    bool mIsBurnOut;
    bool mIsEffectEmit;
    bool mIsExplode;
    bool mIsIgnoreSunMoon;
    bool mIsIrradiate;
    bool mIsLightMirror;
    bool mIsNoExtinguish;
    bool mIsProbe;
    bool mIsRainExtinguish;
    bool mIsWater;
    unsigned char mNameOverride;
    unsigned char mIsBurnOverride;
    unsigned char mReservedf6[0x1];
    unsigned char mIgnitionFrameOverride;
    unsigned char mIsNoExtinguishOverride;
    unsigned char mIsBurnOutOverride;
    unsigned char mBurnSpeedRateOverride;
    unsigned char mIsBurnedExplosionOverride;
    unsigned char mIsRainExtinguishOverride;
    unsigned char mIsExplodeOverride;
    unsigned char mReservedfe[0x1];
    unsigned char mIsWaterOverride;
    unsigned char mReserved100[0x1];
    unsigned char mIsIrradiateOverride;
    unsigned char mIsLightMirrorOverride;
    unsigned char mIsIgnoreSunMoonOverride;
    unsigned char mReserved104[0x1];
    unsigned char mIsProbeOverride;
    unsigned char mIsEffectEmitOverride;
};

}  // namespace game::chm
