#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

enum class DoorParamInsideIgnoreAffiliationTypeValue : int;
enum class __attribute__((visibility("hidden"))) DoorParamHigePositionValue : int;

class DoorParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mFindTargetNearDoorGDName;
    float mAddOcclusionValue;
    float mCloseStartWaitTime;
    DoorParamHigePositionValue mHigePosition;
    DoorParamInsideIgnoreAffiliationTypeValue mInsideIgnoreAffiliationType;
    float mLimitMaxASRateLeftSide;
    float mLimitMaxASRateRightSide;
    float mLimitMinASRateLeftSide;
    float mLimitMinASRateRightSide;
    DoorParamInsideIgnoreAffiliationTypeValue mOutsideIgnoreAffiliationType;
    float mReachFrontOffsetWhenDoCheck;
    float mSideTargetLimit;
    bool mEnableNavMeshCuttingWhenOpen;
    bool mEnableSearchPlayerNearDoor;
    bool mFindTargetNearDoorMainEventOnly;
    bool mIsRaiseGoToLeftSide;
    bool mIsRaiseGoToRightSide;
    bool mUseChangeASRateWhenOpen;
    unsigned char mAddOcclusionValueOverride;
    unsigned char mCloseStartWaitTimeOverride;
    unsigned char mHigePositionOverride;
    unsigned char mInsideIgnoreAffiliationTypeOverride;
    unsigned char mOutsideIgnoreAffiliationTypeOverride;
    unsigned char mEnableNavMeshCuttingWhenOpenOverride;
    unsigned char mUseChangeASRateWhenOpenOverride;
    unsigned char mIsRaiseGoToLeftSideOverride;
    unsigned char mLimitMaxASRateLeftSideOverride;
    unsigned char mLimitMinASRateLeftSideOverride;
    unsigned char mIsRaiseGoToRightSideOverride;
    unsigned char mLimitMaxASRateRightSideOverride;
    unsigned char mLimitMinASRateRightSideOverride;
    unsigned char mReachFrontOffsetWhenDoCheckOverride;
    unsigned char mSideTargetLimitOverride;
    unsigned char mEnableSearchPlayerNearDoorOverride;
    unsigned char mFindTargetNearDoorGDNameOverride;
    unsigned char mFindTargetNearDoorMainEventOnlyOverride;
};

}  // namespace game::object
