#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) CharacterUpdateFloatWaterParamInitialFlowSpeedTypeValue : int;

class CharacterUpdateFloatWaterParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsEnableBuoyancyForce();
    bool& getIsEnableExtraBuoyancySubmerged();
    bool& getIsEnableOnlyBuoyancyAlways();
    bool& getIsEnableFloatVelocity();
    bool& getIsEnableDiffFlowVelocity();
    bool& getIsControlSurfaceVelocityByForce();
    phive::CharacterUpdateFloatWaterParamInitialFlowSpeedTypeValue& getInitialFlowSpeedType();
    float& getSurfaceForceScale();
    float& getSurfaceAccelMin();
    bool& getIsEnableWaterFlowStartDrop();
    sead::SafeString& getWaterInfoCorrectMode();
    bool& getIsEnableAccurateSurfaceVelocity();

    unsigned char mReserved00[0x38];
    sead::SafeString mWaterInfoCorrectMode;
    CharacterUpdateFloatWaterParamInitialFlowSpeedTypeValue mInitialFlowSpeedType;
    float mSurfaceAccelMin;
    float mSurfaceForceScale;
    bool mIsControlSurfaceVelocityByForce;
    bool mIsEnableAccurateSurfaceVelocity;
    bool mIsEnableBuoyancyForce;
    bool mIsEnableDiffFlowVelocity;
    bool mIsEnableExtraBuoyancySubmerged;
    bool mIsEnableFloatVelocity;
    bool mIsEnableOnlyBuoyancyAlways;
    bool mIsEnableWaterFlowStartDrop;
    unsigned char mIsEnableBuoyancyForceOverride;
    unsigned char mIsEnableExtraBuoyancySubmergedOverride;
    unsigned char mIsEnableOnlyBuoyancyAlwaysOverride;
    unsigned char mIsEnableFloatVelocityOverride;
    unsigned char mIsEnableDiffFlowVelocityOverride;
    unsigned char mIsControlSurfaceVelocityByForceOverride;
    unsigned char mInitialFlowSpeedTypeOverride;
    unsigned char mSurfaceForceScaleOverride;
    unsigned char mSurfaceAccelMinOverride;
    unsigned char mIsEnableWaterFlowStartDropOverride;
    unsigned char mWaterInfoCorrectModeOverride;
    unsigned char mIsEnableAccurateSurfaceVelocityOverride;
};

}  // namespace phive
