#pragma once

#include "pp/ppParamVisitor.h"

namespace game::gfx {

class SceneShadowSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mCloudShadowFadeInRange;
    float mCloudShadowFadeInStart;
    sead::Vector3f mManualStaticDepthShadowAABBMax;
    sead::Vector3f mManualStaticDepthShadowAABBMin;
    float mPolygonOffsetOffset;
    float mPolygonOffsetScale;
    float mShadowSoftnessRatio;
    float mTerrainPolygonOffsetOffset;
    float mTerrainPolygonOffsetScale;
    bool mIsDgnLocalDepthAoWithIntensity;
    bool mIsEnableAutoCalcSDShadowAABB;
    bool mIsEnableFadeStaticDepthShadow;
    bool mIsEnableScreenSpaceShadow;
    bool mIsEnableStaticDepthShadow;
    bool mIsEnableStaticLocalDepthShadow;
    bool mIsIncludeFarActorToShadow;
    bool mIsOverwritePolygonOffset;
    bool mIsOverwriteTerrainPolygonOffset;
    bool mUseJitteringAndBlurAtLDS;
    unsigned char mShadowSoftnessRatioOverride;
    unsigned char mIsEnableScreenSpaceShadowOverride;
    unsigned char mIsIncludeFarActorToShadowOverride;
    unsigned char mIsEnableStaticDepthShadowOverride;
    unsigned char mIsEnableFadeStaticDepthShadowOverride;
    unsigned char mIsEnableAutoCalcSDShadowAABBOverride;
    unsigned char mManualStaticDepthShadowAABBMinOverride;
    unsigned char mManualStaticDepthShadowAABBMaxOverride;
    unsigned char mIsEnableStaticLocalDepthShadowOverride;
    unsigned char mIsDgnLocalDepthAoWithIntensityOverride;
    unsigned char mUseJitteringAndBlurAtLDSOverride;
    unsigned char mCloudShadowFadeInStartOverride;
    unsigned char mCloudShadowFadeInRangeOverride;
    unsigned char mIsOverwriteTerrainPolygonOffsetOverride;
    unsigned char mTerrainPolygonOffsetScaleOverride;
    unsigned char mTerrainPolygonOffsetOffsetOverride;
    unsigned char mIsOverwritePolygonOffsetOverride;
    unsigned char mPolygonOffsetScaleOverride;
    unsigned char mPolygonOffsetOffsetOverride;
};

}  // namespace game::gfx
