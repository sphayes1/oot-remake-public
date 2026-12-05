#pragma once

#include "pp/ppParamVisitor.h"

namespace game::camera {

enum class __attribute__((visibility("hidden"))) LockOnParamLockOnFramingPosTypeValue : int;
enum class __attribute__((visibility("hidden"))) LockOnParamLockOnFramingTopPosTypeValue : int;
enum class __attribute__((visibility("hidden"))) LockOnParamTalkTargetActorPosCalcTypeValue : int;

class LockOnParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsHugeHeight();
    bool& getIsUseDynamicHeight();
    bool& getIsUseNewLockOnParam();
    float& getOptLockOnLatMax();
    bool& getIsSlowDownCameraRotIfNear();
    float& getStartSlowDownDistXZ();
    float& getEndSlowDownDistXZ();
    sead::Vector3f& getOBBMarginRadius();
    sead::Vector3f& getOBBMarginOfs();
    sead::Vector3f& getOBBMarginRotOfsDegree();
    bool& getInvalidRotOBBMaringWithActorMtx();
    sead::Vector3f& getFramingTopOBBMarginRadius();
    sead::Vector3f& getFramingTopOBBMarginOfs();
    sead::Vector3f& getFramingTopOBBMarginRotOfsDegree();
    bool& getFramingTopInvalidRotOBBMaring();
    game::camera::LockOnParamLockOnFramingPosTypeValue& getLockOnFramingPosType();
    game::camera::LockOnParamLockOnFramingTopPosTypeValue& getLockOnFramingTopPosType();
    sead::Vector3f& getTargetLookAtPosOfsOnEventTalk();
    float& getUpdateTargetPosRestartMarginOfs();
    sead::Vector3f& getOBBMarginRadiusOnEventTalk();
    sead::Vector3f& getOBBMarginOfsOnEventTalk();
    sead::Vector3f& getMaringRadiusScaleOnApproach();
    game::camera::LockOnParamTalkTargetActorPosCalcTypeValue& getTalkTargetActorPosCalcType();
    bool& getEnableOffsetForCounterTable();
    bool& getIsUseWideRange();
    float& getWideRangeMultRate();

    unsigned char mReserved00[0x38];
    float mEndSlowDownDistXZ;
    sead::Vector3f mFramingTopOBBMarginOfs;
    sead::Vector3f mFramingTopOBBMarginRadius;
    sead::Vector3f mFramingTopOBBMarginRotOfsDegree;
    LockOnParamLockOnFramingPosTypeValue mLockOnFramingPosType;
    LockOnParamLockOnFramingTopPosTypeValue mLockOnFramingTopPosType;
    sead::Vector3f mMaringRadiusScaleOnApproach;
    sead::Vector3f mOBBMarginOfs;
    sead::Vector3f mOBBMarginOfsOnEventTalk;
    sead::Vector3f mOBBMarginRadius;
    sead::Vector3f mOBBMarginRadiusOnEventTalk;
    sead::Vector3f mOBBMarginRotOfsDegree;
    float mOptLockOnLatMax;
    float mStartSlowDownDistXZ;
    LockOnParamTalkTargetActorPosCalcTypeValue mTalkTargetActorPosCalcType;
    sead::Vector3f mTargetLookAtPosOfsOnEventTalk;
    float mUpdateTargetPosRestartMarginOfs;
    float mWideRangeMultRate;
    bool mEnableOffsetForCounterTable;
    bool mFramingTopInvalidRotOBBMaring;
    bool mInvalidRotOBBMaringWithActorMtx;
    bool mIsHugeHeight;
    bool mIsSlowDownCameraRotIfNear;
    bool mIsUseDynamicHeight;
    bool mIsUseNewLockOnParam;
    bool mIsUseWideRange;
    unsigned char mIsHugeHeightOverride;
    unsigned char mIsUseDynamicHeightOverride;
    unsigned char mIsUseNewLockOnParamOverride;
    unsigned char mOptLockOnLatMaxOverride;
    unsigned char mIsSlowDownCameraRotIfNearOverride;
    unsigned char mStartSlowDownDistXZOverride;
    unsigned char mEndSlowDownDistXZOverride;
    unsigned char mOBBMarginRadiusOverride;
    unsigned char mOBBMarginOfsOverride;
    unsigned char mOBBMarginRotOfsDegreeOverride;
    unsigned char mInvalidRotOBBMaringWithActorMtxOverride;
    unsigned char mFramingTopOBBMarginRadiusOverride;
    unsigned char mFramingTopOBBMarginOfsOverride;
    unsigned char mFramingTopOBBMarginRotOfsDegreeOverride;
    unsigned char mFramingTopInvalidRotOBBMaringOverride;
    unsigned char mLockOnFramingPosTypeOverride;
    unsigned char mLockOnFramingTopPosTypeOverride;
    unsigned char mTargetLookAtPosOfsOnEventTalkOverride;
    unsigned char mUpdateTargetPosRestartMarginOfsOverride;
    unsigned char mOBBMarginRadiusOnEventTalkOverride;
    unsigned char mOBBMarginOfsOnEventTalkOverride;
    unsigned char mMaringRadiusScaleOnApproachOverride;
    unsigned char mTalkTargetActorPosCalcTypeOverride;
    unsigned char mEnableOffsetForCounterTableOverride;
    unsigned char mIsUseWideRangeOverride;
    unsigned char mWideRangeMultRateOverride;
};

}  // namespace game::camera
