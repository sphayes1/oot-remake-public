#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

enum class BoneRotateInertialAngleLimitModifierParamsRollAxisValue : int;
enum class __attribute__((visibility("hidden"))) BoneRotateInertialAngleLimitModifierParamsLimitAxisBaseSpaceValue : int;
enum class __attribute__((visibility("hidden"))) BoneRotateInertialAngleLimitModifierParamsSubBoneLengthCalcModeValue : int;

class BoneRotateInertialAngleLimitModifierParams {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    phive::BoneRotateInertialAngleLimitModifierParamsRollAxisValue& getRollAxis();
    bool& getUseLocalAxisAsBase();
    phive::BoneRotateInertialAngleLimitModifierParamsLimitAxisBaseSpaceValue& getLimitAxisBaseSpace();
    bool& getUseInputRotAsBase();
    bool& getAngleLimitX();
    float& getAngleLimitMaxX();
    float& getAngleLimitMinX();
    bool& getAngleLimitY();
    float& getAngleLimitMaxY();
    float& getAngleLimitMinY();
    bool& getAngleLimitZ();
    float& getAngleLimitMaxZ();
    float& getAngleLimitMinZ();
    bool& getUseSubstitute();
    sead::SafeString& getSubstituteBoneName();
    phive::BoneRotateInertialAngleLimitModifierParamsRollAxisValue& getSubstitueUpAxis();
    bool& getFlipSubUpAxisIfRightBone();
    phive::BoneRotateInertialAngleLimitModifierParamsSubBoneLengthCalcModeValue& getSubBoneLengthCalcMode();
    float& getSubFixedBoneLength();
    sead::Vector3f& getSubBoneTransOffset();
    bool& getSubUseLocalAxisAsBase();
    phive::BoneRotateInertialAngleLimitModifierParamsLimitAxisBaseSpaceValue& getSubLimitAxisBaseSpace();
    bool& getSubUseInputRotAsBase();
    bool& getSubAngleLimitX();
    float& getSubAngleLimitMaxX();
    float& getSubAngleLimitMinX();
    bool& getSubAngleLimitY();
    float& getSubAngleLimitMaxY();
    float& getSubAngleLimitMinY();
    bool& getSubAngleLimitZ();
    float& getSubAngleLimitMaxZ();
    float& getSubAngleLimitMinZ();
    phive::BoneRotateInertialAngleLimitModifierParamsRollAxisValue& getSubstituteRollAxis();
    bool& getUseSubPosCalcInWater();

    unsigned char mReserved00[0xb0];
    sead::SafeString mSubstituteBoneName;
    float mAngleLimitMaxX;
    float mAngleLimitMaxY;
    float mAngleLimitMaxZ;
    float mAngleLimitMinX;
    float mAngleLimitMinY;
    float mAngleLimitMinZ;
    BoneRotateInertialAngleLimitModifierParamsLimitAxisBaseSpaceValue mLimitAxisBaseSpace;
    BoneRotateInertialAngleLimitModifierParamsRollAxisValue mRollAxis;
    float mSubAngleLimitMaxX;
    float mSubAngleLimitMaxY;
    float mSubAngleLimitMaxZ;
    float mSubAngleLimitMinX;
    float mSubAngleLimitMinY;
    float mSubAngleLimitMinZ;
    BoneRotateInertialAngleLimitModifierParamsSubBoneLengthCalcModeValue mSubBoneLengthCalcMode;
    sead::Vector3f mSubBoneTransOffset;
    float mSubFixedBoneLength;
    BoneRotateInertialAngleLimitModifierParamsLimitAxisBaseSpaceValue mSubLimitAxisBaseSpace;
    BoneRotateInertialAngleLimitModifierParamsRollAxisValue mSubstitueUpAxis;
    BoneRotateInertialAngleLimitModifierParamsRollAxisValue mSubstituteRollAxis;
    bool mAngleLimitX;
    bool mAngleLimitY;
    bool mAngleLimitZ;
    bool mFlipSubUpAxisIfRightBone;
    bool mSubAngleLimitX;
    bool mSubAngleLimitY;
    bool mSubAngleLimitZ;
    bool mSubUseInputRotAsBase;
    bool mSubUseLocalAxisAsBase;
    bool mUseInputRotAsBase;
    bool mUseLocalAxisAsBase;
    bool mUseSubPosCalcInWater;
    bool mUseSubstitute;
    unsigned char mRollAxisOverride;
    unsigned char mUseLocalAxisAsBaseOverride;
    unsigned char mLimitAxisBaseSpaceOverride;
    unsigned char mUseInputRotAsBaseOverride;
    unsigned char mAngleLimitXOverride;
    unsigned char mAngleLimitMaxXOverride;
    unsigned char mAngleLimitMinXOverride;
    unsigned char mAngleLimitYOverride;
    unsigned char mAngleLimitMaxYOverride;
    unsigned char mAngleLimitMinYOverride;
    unsigned char mAngleLimitZOverride;
    unsigned char mAngleLimitMaxZOverride;
    unsigned char mAngleLimitMinZOverride;
    unsigned char mUseSubstituteOverride;
    unsigned char mSubstituteBoneNameOverride;
    unsigned char mSubstitueUpAxisOverride;
    unsigned char mFlipSubUpAxisIfRightBoneOverride;
    unsigned char mSubBoneLengthCalcModeOverride;
    unsigned char mSubFixedBoneLengthOverride;
    unsigned char mSubBoneTransOffsetOverride;
    unsigned char mSubUseLocalAxisAsBaseOverride;
    unsigned char mSubLimitAxisBaseSpaceOverride;
    unsigned char mSubUseInputRotAsBaseOverride;
    unsigned char mSubAngleLimitXOverride;
    unsigned char mSubAngleLimitMaxXOverride;
    unsigned char mSubAngleLimitMinXOverride;
    unsigned char mSubAngleLimitYOverride;
    unsigned char mSubAngleLimitMaxYOverride;
    unsigned char mSubAngleLimitMinYOverride;
    unsigned char mSubAngleLimitZOverride;
    unsigned char mSubAngleLimitMaxZOverride;
    unsigned char mSubAngleLimitMinZOverride;
    unsigned char mSubstituteRollAxisOverride;
    unsigned char mUseSubPosCalcInWaterOverride;
};

}  // namespace phive
