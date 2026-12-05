#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) SnapshotParamSnapshotIDValue : int;

class SnapshotParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::component::SnapshotParamSnapshotIDValue& getSnapshotID();
    bool& getIsJoinToOtherActorSnapshot();
    bool& getIsInvisibleOnTakeInMaterialPass();
    bool& getIsUseSnapshotEnv();
    bool& getIsCreateCopyBuffer();
    unsigned int& getWidth();
    unsigned int& getHeight();
    pp::Color4f& getClearColor();
    bool& getIsReverseX();
    sead::Vector3f& getCameraPosition();
    sead::Vector3f& getCameraAt();
    float& getNear();
    float& getFar();
    float& getFovyDeg();
    float& getSaturation();
    float& getStrokeScaleMax();
    float& getStrokeScaleMin();
    float& getStrokeAngle();
    float& getColorShiftRange();
    float& getColorShiftFrequency();
    float& getColorShiftProbability();
    bool& getIsDrawBackgroundDistortion();
    sead::SafeString& getBackgroundImageAlbedo();
    float& getBackgroundStrokeScaleMax();
    float& getBackgroundStrokeScaleMin();
    float& getBackgroundStrokeRangeMax();
    float& getBackgroundStrokeRangeMin();
    sead::Vector2f& getUVMin();
    sead::Vector2f& getUVMax();

    unsigned char mReserved00[0x38];
    sead::SafeString mBackgroundImageAlbedo;
    float mBackgroundStrokeRangeMax;
    float mBackgroundStrokeRangeMin;
    float mBackgroundStrokeScaleMax;
    float mBackgroundStrokeScaleMin;
    sead::Vector3f mCameraAt;
    sead::Vector3f mCameraPosition;
    pp::Color4f mClearColor;
    float mColorShiftFrequency;
    float mColorShiftProbability;
    float mColorShiftRange;
    float mFar;
    float mFovyDeg;
    unsigned int mHeight;
    float mNear;
    float mSaturation;
    SnapshotParamSnapshotIDValue mSnapshotID;
    float mStrokeAngle;
    float mStrokeScaleMax;
    float mStrokeScaleMin;
    sead::Vector2f mUVMax;
    sead::Vector2f mUVMin;
    unsigned int mWidth;
    bool mIsCreateCopyBuffer;
    bool mIsDrawBackgroundDistortion;
    bool mIsInvisibleOnTakeInMaterialPass;
    bool mIsJoinToOtherActorSnapshot;
    bool mIsReverseX;
    bool mIsUseSnapshotEnv;
    unsigned char mSnapshotIDOverride;
    unsigned char mIsJoinToOtherActorSnapshotOverride;
    unsigned char mIsInvisibleOnTakeInMaterialPassOverride;
    unsigned char mIsUseSnapshotEnvOverride;
    unsigned char mIsCreateCopyBufferOverride;
    unsigned char mWidthOverride;
    unsigned char mHeightOverride;
    unsigned char mClearColorOverride;
    unsigned char mIsReverseXOverride;
    unsigned char mCameraPositionOverride;
    unsigned char mCameraAtOverride;
    unsigned char mNearOverride;
    unsigned char mFarOverride;
    unsigned char mFovyDegOverride;
    unsigned char mSaturationOverride;
    unsigned char mStrokeScaleMaxOverride;
    unsigned char mStrokeScaleMinOverride;
    unsigned char mStrokeAngleOverride;
    unsigned char mColorShiftRangeOverride;
    unsigned char mColorShiftFrequencyOverride;
    unsigned char mColorShiftProbabilityOverride;
    unsigned char mIsDrawBackgroundDistortionOverride;
    unsigned char mBackgroundImageAlbedoOverride;
    unsigned char mBackgroundStrokeScaleMaxOverride;
    unsigned char mBackgroundStrokeScaleMinOverride;
    unsigned char mBackgroundStrokeRangeMaxOverride;
    unsigned char mBackgroundStrokeRangeMinOverride;
    unsigned char mUVMinOverride;
    unsigned char mUVMaxOverride;
};

}  // namespace game::component
