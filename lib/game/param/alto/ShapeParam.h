#pragma once

#include "pp/ppParamVisitor.h"

namespace alto {

enum class ShapeParamShapeAxisValue : int;
enum class __attribute__((visibility("hidden"))) ShapeParamFittingTargetValue : int;
enum class __attribute__((visibility("hidden"))) ShapeParamSetupTypeValue : int;
enum class __attribute__((visibility("hidden"))) ShapeParamShapeTypeValue : int;
enum class __attribute__((visibility("hidden"))) ShapeParamUpdateTypeValue : int;

class ShapeParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getName();
    alto::ShapeParamShapeTypeValue& getShapeType();
    alto::ShapeParamShapeAxisValue& getShapeAxis();
    alto::ShapeParamSetupTypeValue& getSetupType();
    alto::ShapeParamUpdateTypeValue& getUpdateType();
    alto::ShapeParamFittingTargetValue& getFittingTarget();
    bool& getIsOldCompatible();
    bool& getIsBoundingRelative_Offset();
    sead::Vector3f& getOffset();
    sead::Vector3f& getRotateOrigin();
    sead::Vector3f& getRotate();
    sead::Vector3f& getScale();
    sead::SafeString& getBone();
    bool& getIsUseRigidBodySensor();
    bool& getIsFittingActorSize();
    bool& getIsCustomSetup();
    bool& getIsEnabledFittingInterpolate();
    float& getFittingInterpolateThreshold();
    float& getFittingInterpolateRate();
    bool& getIsSetSpreadByShapeExpands();
    float& getSpreadCoef();
    bool& getIsIgnoreRotate();

    unsigned char mReserved00[0x38];
    sead::SafeString mBone;
    sead::SafeString mName;
    float mFittingInterpolateRate;
    float mFittingInterpolateThreshold;
    ShapeParamFittingTargetValue mFittingTarget;
    sead::Vector3f mOffset;
    sead::Vector3f mRotate;
    sead::Vector3f mRotateOrigin;
    sead::Vector3f mScale;
    ShapeParamSetupTypeValue mSetupType;
    ShapeParamShapeAxisValue mShapeAxis;
    ShapeParamShapeTypeValue mShapeType;
    float mSpreadCoef;
    ShapeParamUpdateTypeValue mUpdateType;
    bool mIsBoundingRelative_Offset;
    bool mIsCustomSetup;
    bool mIsEnabledFittingInterpolate;
    bool mIsFittingActorSize;
    bool mIsIgnoreRotate;
    bool mIsOldCompatible;
    bool mIsSetSpreadByShapeExpands;
    bool mIsUseRigidBodySensor;
    unsigned char mNameOverride;
    unsigned char mShapeTypeOverride;
    unsigned char mShapeAxisOverride;
    unsigned char mSetupTypeOverride;
    unsigned char mUpdateTypeOverride;
    unsigned char mFittingTargetOverride;
    unsigned char mIsOldCompatibleOverride;
    unsigned char mIsBoundingRelative_OffsetOverride;
    unsigned char mOffsetOverride;
    unsigned char mRotateOriginOverride;
    unsigned char mRotateOverride;
    unsigned char mScaleOverride;
    unsigned char mBoneOverride;
    unsigned char mIsUseRigidBodySensorOverride;
    unsigned char mIsFittingActorSizeOverride;
    unsigned char mIsCustomSetupOverride;
    unsigned char mIsEnabledFittingInterpolateOverride;
    unsigned char mFittingInterpolateThresholdOverride;
    unsigned char mFittingInterpolateRateOverride;
    unsigned char mIsSetSpreadByShapeExpandsOverride;
    unsigned char mSpreadCoefOverride;
    unsigned char mIsIgnoreRotateOverride;
};

}  // namespace alto
