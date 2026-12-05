#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class WobbleControllerExtensionParamRotAxisValue : int;

class WobbleControllerExtensionParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getStartBoneIdx();
    int& getEndBoneIdx();
    sead::SafeString& getLayerEntity();
    sead::SafeString& getSubLayerEntity();
    sead::SafeString& getEnableLayerHitMask();
    sead::SafeString& getEnableSubLayerHitMask();
    float& getShapeLength();
    float& getShapeRadius();
    float& getShapeSubParticleDencity();
    float& getBoneToCollisionSurfaceDistance();
    phive::WobbleControllerExtensionParamRotAxisValue& getRotAxis();
    float& getAngularStifness();
    float& getAngularDumping();
    float& getLinearStifness();
    float& getLinearDumping();
    float& getNeighborConstraintFactor();
    bool& getAdvanceSetting();
    float& getMassMain();
    float& getMassSub();
    float& getMassRot();
    pp::Vector2i& getAngularLimit();
    pp::Vector2i& getLinearLimit();

    unsigned char mReserved00[0x38];
    sead::SafeString mEnableLayerHitMask;
    sead::SafeString mEnableSubLayerHitMask;
    sead::SafeString mLayerEntity;
    sead::SafeString mSubLayerEntity;
    float mAngularDumping;
    sead::Vector2f mAngularLimit;
    float mAngularStifness;
    float mBoneToCollisionSurfaceDistance;
    int mEndBoneIdx;
    float mLinearDumping;
    sead::Vector2f mLinearLimit;
    float mLinearStifness;
    float mMassMain;
    float mMassRot;
    float mMassSub;
    float mNeighborConstraintFactor;
    WobbleControllerExtensionParamRotAxisValue mRotAxis;
    float mShapeLength;
    float mShapeRadius;
    float mShapeSubParticleDencity;
    int mStartBoneIdx;
    bool mAdvanceSetting;
    unsigned char mStartBoneIdxOverride;
    unsigned char mEndBoneIdxOverride;
    unsigned char mLayerEntityOverride;
    unsigned char mSubLayerEntityOverride;
    unsigned char mEnableLayerHitMaskOverride;
    unsigned char mEnableSubLayerHitMaskOverride;
    unsigned char mShapeLengthOverride;
    unsigned char mShapeRadiusOverride;
    unsigned char mShapeSubParticleDencityOverride;
    unsigned char mBoneToCollisionSurfaceDistanceOverride;
    unsigned char mRotAxisOverride;
    unsigned char mAngularStifnessOverride;
    unsigned char mAngularDumpingOverride;
    unsigned char mLinearStifnessOverride;
    unsigned char mLinearDumpingOverride;
    unsigned char mNeighborConstraintFactorOverride;
    unsigned char mAdvanceSettingOverride;
    unsigned char mMassMainOverride;
    unsigned char mMassSubOverride;
    unsigned char mMassRotOverride;
    unsigned char mAngularLimitOverride;
    unsigned char mLinearLimitOverride;
};

}  // namespace phive
