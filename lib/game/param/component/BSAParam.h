#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

enum class __attribute__((visibility("hidden"))) BSAParamModelOnlyLODModeValue : int;

class BSAParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mBlackboardTableRef;
    unsigned char mBlackboardTableRefOverride;
    unsigned char mReserved41[0x7];
    sead::SafeString mActionSlotMainAin;
    sead::SafeString mActionSlotSP2Ain;
    sead::SafeString mActionSlotSP3Ain;
    sead::SafeString mActionSlotSPAin;
    sead::SafeString mActionSlotSubAin;
    sead::SafeString mActionVerbAttributesSettingPath;
    sead::SafeString mBrainAinPath;
    sead::SafeString mBrainCalcOptions;
    sead::SafeString mBrainVerbAttributesSettingPath;
    sead::SafeString mEyeLidControllerParam;
    unsigned char mReserved98[0x70];
    sead::SafeString mNoCalcSkipUtilityAin;
    sead::SafeString mPostSensorUtilityAinPath;
    sead::SafeString mSchedulerParamPath;
    sead::SafeString mUtilityAinPath;
    BSAParamModelOnlyLODModeValue mModelOnlyLODMode;
    bool mIsMOLDisableDungeonRoomID;
    unsigned char mBrainAinPathOverride;
    unsigned char mBrainVerbAttributesSettingPathOverride;
    unsigned char mReserved12f[0x1];
    unsigned char mBrainCalcOptionsOverride;
    unsigned char mSchedulerParamPathOverride;
    unsigned char mActionSlotMainAinOverride;
    unsigned char mActionSlotSubAinOverride;
    unsigned char mActionSlotSPAinOverride;
    unsigned char mActionSlotSP2AinOverride;
    unsigned char mActionSlotSP3AinOverride;
    unsigned char mActionVerbAttributesSettingPathOverride;
    unsigned char mReserved138[0x1];
    unsigned char mUtilityAinPathOverride;
    unsigned char mNoCalcSkipUtilityAinOverride;
    unsigned char mPostSensorUtilityAinPathOverride;
    unsigned char mModelOnlyLODModeOverride;
    unsigned char mEyeLidControllerParamOverride;
    unsigned char mIsMOLDisableDungeonRoomIDOverride;
};

}  // namespace game::component
