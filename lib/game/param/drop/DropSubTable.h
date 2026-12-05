#pragma once

#include "pp/ppParamVisitor.h"

namespace game::drop {

enum class DropSubTableInitialPostureTypeValue : int;
enum class __attribute__((visibility("hidden"))) DropSubTableInitialVelocityTypeValue : int;
enum class __attribute__((visibility("hidden"))) DropSubTableLotteryTypeValue : int;

class DropSubTable {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x98];
    sead::SafeString mTargetBoneName;
    DropSubTableInitialPostureTypeValue mInitialPostureType;
    DropSubTableInitialVelocityTypeValue mInitialVelocityType;
    DropSubTableLotteryTypeValue mLotteryType;
    bool mIgnoreOuterBoundary;
    unsigned char mLotteryTypeOverride;
    unsigned char mReservedae[0x4];
    unsigned char mInitialPostureTypeOverride;
    unsigned char mInitialVelocityTypeOverride;
    unsigned char mTargetBoneNameOverride;
    unsigned char mIgnoreOuterBoundaryOverride;
};

}  // namespace game::drop
