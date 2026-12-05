#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class RiderParamRiderTypeValue : int;
enum class __attribute__((visibility("hidden"))) RiderParamRiderSubTypeValue : int;

class RiderParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x57];
    sead::SafeString mTowingDeviceFileName;
    unsigned char mReserveda0[0x28];
    RiderParamRiderSubTypeValue mRiderSubType;
    RiderParamRiderTypeValue mRiderType;
    bool mIsAdjustYup;
    bool mIsAutoGetOffByRidableMessage;
    bool mIsConformSystemGroupID;
    bool mIsEnableOverwriteSaddleBoneName;
    bool mIsRideOffUseAliasRot;
    bool mUsingVirtualMassWhenRidingHorse;
    unsigned char mRiderTypeOverride;
    unsigned char mRiderSubTypeOverride;
    unsigned char mReservedd8[0x3];
    unsigned char mTowingDeviceFileNameOverride;
    unsigned char mIsAutoGetOffByRidableMessageOverride;
    unsigned char mIsConformSystemGroupIDOverride;
    unsigned char mIsAdjustYupOverride;
    unsigned char mIsRideOffUseAliasRotOverride;
    unsigned char mUsingVirtualMassWhenRidingHorseOverride;
    unsigned char mIsEnableOverwriteSaddleBoneNameOverride;
};

}  // namespace game::component
