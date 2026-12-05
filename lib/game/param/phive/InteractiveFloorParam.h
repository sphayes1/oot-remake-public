#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class __attribute__((visibility("hidden"))) InteractiveFloorParamBodyInteractionModeValue : int;
enum class __attribute__((visibility("hidden"))) InteractiveFloorParamBorderLockModeValue : int;
enum class __attribute__((visibility("hidden"))) InteractiveFloorParamOperationModeValue : int;

class InteractiveFloorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    float& getPointDistance();
    int& getPointNumX();
    int& getPointNumZ();
    float& getHeightMin();
    float& getHeightMax();
    float& getBaseHeightOffset();
    sead::SafeString& getLayerEntity();
    sead::SafeString& getSubLayerEntity();
    sead::SafeString& getEnableLayerHiMaskEntity();
    sead::SafeString& getEnableSubLayerHiMaskEntity();
    sead::SafeString& getBlockableLayerHiMaskEntity();
    sead::SafeString& getBlockableSubLayerHiMaskEntity();
    phive::InteractiveFloorParamOperationModeValue& getOperationMode();
    float& getSimWaveVelocity();
    float& getSimWaveVelocityDamping();
    float& getSimWaveHeightDamping();
    float& getSimWaveViscosity();
    float& getSimWaveGravity();
    int& getSimInteractionRequestPointMul();
    phive::InteractiveFloorParamBodyInteractionModeValue& getBodyInteractionMode();
    sead::SafeString& getInteractionSelfLayer();
    sead::SafeString& getInteractionSelfSubLayer();
    sead::SafeString& getInteractionTargetLayerMask();
    sead::SafeString& getInteractionTargetSubLayerMask();
    float& getCirclePushRadiusBase();
    float& getCirclePushRadiusBodySizeMul();
    phive::InteractiveFloorParamBorderLockModeValue& getBorderLockMode();
    float& getBorderLockLerpDistance();
    float& getElasticOperationAddRadius();
    float& getElasticOperationMulSpeed();
    sead::SafeString& getClampBottomTargetFloorName();
    bool& getEnableRayCheckFloorBottom();
    sead::SafeString& getRayCheckLayerHitMask();
    sead::SafeString& getRayCheckSubLayerHitMask();
    sead::Vector3f& getRayCheckCastStartPosLocal();
    sead::Vector3f& getRayCheckCastEndPosLocal();

    unsigned char mReserved00[0x38];
    sead::SafeString mBlockableLayerHiMaskEntity;
    sead::SafeString mBlockableSubLayerHiMaskEntity;
    sead::SafeString mClampBottomTargetFloorName;
    sead::SafeString mEnableLayerHiMaskEntity;
    sead::SafeString mEnableSubLayerHiMaskEntity;
    sead::SafeString mInteractionSelfLayer;
    sead::SafeString mInteractionSelfSubLayer;
    sead::SafeString mInteractionTargetLayerMask;
    sead::SafeString mInteractionTargetSubLayerMask;
    unsigned char mReserved80[0x28];
    sead::SafeString mLayerEntity;
    unsigned char mReservedb0[0x28];
    sead::SafeString mRayCheckLayerHitMask;
    sead::SafeString mRayCheckSubLayerHitMask;
    unsigned char mReservede8[0x28];
    sead::SafeString mSubLayerEntity;
    float mBaseHeightOffset;
    InteractiveFloorParamBodyInteractionModeValue mBodyInteractionMode;
    float mBorderLockLerpDistance;
    InteractiveFloorParamBorderLockModeValue mBorderLockMode;
    float mCirclePushRadiusBase;
    float mCirclePushRadiusBodySizeMul;
    float mElasticOperationAddRadius;
    float mElasticOperationMulSpeed;
    float mHeightMax;
    float mHeightMin;
    InteractiveFloorParamOperationModeValue mOperationMode;
    float mPointDistance;
    int mPointNumX;
    int mPointNumZ;
    sead::Vector3f mRayCheckCastEndPosLocal;
    sead::Vector3f mRayCheckCastStartPosLocal;
    int mSimInteractionRequestPointMul;
    float mSimWaveGravity;
    float mSimWaveHeightDamping;
    float mSimWaveVelocity;
    float mSimWaveVelocityDamping;
    float mSimWaveViscosity;
    bool mEnableRayCheckFloorBottom;
    unsigned char mPointDistanceOverride;
    unsigned char mPointNumXOverride;
    unsigned char mPointNumZOverride;
    unsigned char mHeightMinOverride;
    unsigned char mHeightMaxOverride;
    unsigned char mBaseHeightOffsetOverride;
    unsigned char mLayerEntityOverride;
    unsigned char mSubLayerEntityOverride;
    unsigned char mEnableLayerHiMaskEntityOverride;
    unsigned char mEnableSubLayerHiMaskEntityOverride;
    unsigned char mBlockableLayerHiMaskEntityOverride;
    unsigned char mBlockableSubLayerHiMaskEntityOverride;
    unsigned char mReserved18d[0x1];
    unsigned char mOperationModeOverride;
    unsigned char mSimWaveVelocityOverride;
    unsigned char mSimWaveVelocityDampingOverride;
    unsigned char mSimWaveHeightDampingOverride;
    unsigned char mSimWaveViscosityOverride;
    unsigned char mSimWaveGravityOverride;
    unsigned char mReserved194[0x1];
    unsigned char mSimInteractionRequestPointMulOverride;
    unsigned char mBodyInteractionModeOverride;
    unsigned char mInteractionSelfLayerOverride;
    unsigned char mInteractionSelfSubLayerOverride;
    unsigned char mInteractionTargetLayerMaskOverride;
    unsigned char mInteractionTargetSubLayerMaskOverride;
    unsigned char mCirclePushRadiusBaseOverride;
    unsigned char mCirclePushRadiusBodySizeMulOverride;
    unsigned char mReserved19d[0x1];
    unsigned char mBorderLockModeOverride;
    unsigned char mBorderLockLerpDistanceOverride;
    unsigned char mElasticOperationAddRadiusOverride;
    unsigned char mElasticOperationMulSpeedOverride;
    unsigned char mClampBottomTargetFloorNameOverride;
    unsigned char mEnableRayCheckFloorBottomOverride;
    unsigned char mRayCheckLayerHitMaskOverride;
    unsigned char mRayCheckSubLayerHitMaskOverride;
    unsigned char mRayCheckCastStartPosLocalOverride;
    unsigned char mRayCheckCastEndPosLocalOverride;
};

}  // namespace phive
