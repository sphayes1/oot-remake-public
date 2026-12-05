#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class InteractiveWaterControllerExtensionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getWaterPointDistance();
    int& getWaterPointNumX();
    int& getWaterPointNumZ();
    float& getWaterHeightMin();
    float& getWaterHeightMax();
    float& getInitialWaterSurfaceHeight();
    float& getBodyWaterInteractStrength();
    bool& getIsUseIce();
    bool& getIsUseSand();
    bool& getIsUseExclusiveGround();
    bool& getIsInitializeGroundWithQuery();
    sead::SafeString& getGroundQueryTargetLayerHitMask();
    sead::SafeString& getWaterLayerEntity();
    sead::SafeString& getWaterSubLayerEntity();
    sead::SafeString& getWaterDynamicsMaterial();
    sead::SafeString& getWaterDynamicsSubMaterial();
    sead::SafeString& getIceLayerEntity();
    sead::SafeString& getIceSubLayerEntity();
    sead::SafeString& getIceDynamicsMaterial();
    sead::SafeString& getIceDynamicsSubMaterial();
    sead::SafeString& getSandLayerEntity();
    sead::SafeString& getSandSubLayerEntity();
    sead::SafeString& getSandDynamicsMaterial();
    sead::SafeString& getSandDynamicsSubMaterial();
    bool& getUseResponsiveWater();

    unsigned char mReserved00[0x38];
    sead::SafeString mGroundQueryTargetLayerHitMask;
    sead::SafeString mIceDynamicsMaterial;
    sead::SafeString mIceDynamicsSubMaterial;
    sead::SafeString mIceLayerEntity;
    sead::SafeString mIceSubLayerEntity;
    sead::SafeString mSandDynamicsMaterial;
    unsigned char mReserved68[0x8];
    sead::SafeString mSandDynamicsSubMaterial;
    sead::SafeString mSandLayerEntity;
    sead::SafeString mSandSubLayerEntity;
    sead::SafeString mWaterDynamicsMaterial;
    unsigned char mReserved90[0x8];
    sead::SafeString mWaterDynamicsSubMaterial;
    sead::SafeString mWaterLayerEntity;
    sead::SafeString mWaterSubLayerEntity;
    float mBodyWaterInteractStrength;
    float mInitialWaterSurfaceHeight;
    float mWaterHeightMax;
    float mWaterHeightMin;
    float mWaterPointDistance;
    int mWaterPointNumX;
    int mWaterPointNumZ;
    bool mIsInitializeGroundWithQuery;
    bool mIsUseExclusiveGround;
    bool mIsUseIce;
    bool mIsUseSand;
    bool mUseResponsiveWater;
    unsigned char mWaterPointDistanceOverride;
    unsigned char mWaterPointNumXOverride;
    unsigned char mWaterPointNumZOverride;
    unsigned char mWaterHeightMinOverride;
    unsigned char mWaterHeightMaxOverride;
    unsigned char mInitialWaterSurfaceHeightOverride;
    unsigned char mBodyWaterInteractStrengthOverride;
    unsigned char mIsUseIceOverride;
    unsigned char mIsUseSandOverride;
    unsigned char mIsUseExclusiveGroundOverride;
    unsigned char mIsInitializeGroundWithQueryOverride;
    unsigned char mGroundQueryTargetLayerHitMaskOverride;
    unsigned char mReserveddd[0x2];
    unsigned char mWaterLayerEntityOverride;
    unsigned char mWaterSubLayerEntityOverride;
    unsigned char mWaterDynamicsMaterialOverride;
    unsigned char mWaterDynamicsSubMaterialOverride;
    unsigned char mIceLayerEntityOverride;
    unsigned char mIceSubLayerEntityOverride;
    unsigned char mIceDynamicsMaterialOverride;
    unsigned char mIceDynamicsSubMaterialOverride;
    unsigned char mSandLayerEntityOverride;
    unsigned char mSandSubLayerEntityOverride;
    unsigned char mSandDynamicsMaterialOverride;
    unsigned char mSandDynamicsSubMaterialOverride;
    unsigned char mUseResponsiveWaterOverride;
};

}  // namespace phive
