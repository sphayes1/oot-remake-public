#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

enum class TableParamDefaultActiveTypeValue : int;
enum class TableParamMatrixTypeValue : int;
enum class __attribute__((visibility("hidden"))) TableParamEmitIntervalTypeValue : int;
enum class __attribute__((visibility("hidden"))) TableParamHoldEmitTypeValue : int;

class TableParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x70];
    sead::SafeString mEmitGroup;
    sead::SafeString mLimiterSetting;
    unsigned char mReserved80[0x78];
    TableParamDefaultActiveTypeValue mDefaultActiveType;
    int mEmitInterval;
    TableParamEmitIntervalTypeValue mEmitIntervalType;
    int mEmitRequestPriority;
    int mHoldEmitInterval;
    TableParamHoldEmitTypeValue mHoldEmitType;
    float mHoldHorizontalSpeedLimitRate;
    float mHoldHorizontalSpeedLimitRateLog;
    unsigned int mHoldLife;
    TableParamMatrixTypeValue mMatrixType;
    int mRequestInterval;
    unsigned int mSystemActorFileNameHash;
    float mThresholdContactSpeed;
    float mUnificationEmitterBaseRadius;
    float mUnificationEmitterDistanceRate;
    int mUnificationEmitterMax;
    bool mIsEnabledEmitterMerge;
    bool mIsEnabledUnification;
    bool mIsHighestPriorityOnly;
    bool mIsHold;
    unsigned char mSystemActorFileNameHashOverride;
    unsigned char mReserved13d[0x3];
    unsigned char mMatrixTypeOverride;
    unsigned char mReserved141[0x1];
    unsigned char mIsHoldOverride;
    unsigned char mHoldLifeOverride;
    unsigned char mHoldEmitTypeOverride;
    unsigned char mHoldEmitIntervalOverride;
    unsigned char mHoldHorizontalSpeedLimitRateOverride;
    unsigned char mHoldHorizontalSpeedLimitRateLogOverride;
    unsigned char mIsEnabledUnificationOverride;
    unsigned char mUnificationEmitterMaxOverride;
    unsigned char mUnificationEmitterBaseRadiusOverride;
    unsigned char mUnificationEmitterDistanceRateOverride;
    unsigned char mThresholdContactSpeedOverride;
    unsigned char mLimiterSettingOverride;
    unsigned char mEmitGroupOverride;
    unsigned char mRequestIntervalOverride;
    unsigned char mEmitIntervalTypeOverride;
    unsigned char mEmitIntervalOverride;
    unsigned char mIsHighestPriorityOnlyOverride;
    unsigned char mEmitRequestPriorityOverride;
    unsigned char mDefaultActiveTypeOverride;
    unsigned char mIsEnabledEmitterMergeOverride;
};

}  // namespace engine::reaction
