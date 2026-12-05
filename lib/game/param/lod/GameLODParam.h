#pragma once

#include "pp/ppParamVisitor.h"

namespace game::lod {

enum class __attribute__((visibility("hidden"))) GameLODParamCalcSkipInFrontEnableValue : int;

class GameLODParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    GameLODParamCalcSkipInFrontEnableValue mAlwaysCalcSkipInFront;
    GameLODParamCalcSkipInFrontEnableValue mCalcSkipInFrontEnable;
    GameLODParamCalcSkipInFrontEnableValue mIsEnemyForCalcSkipInFront;
    bool mEnableSystemCullingMgr;
    bool mIgnoreLODDisableOnAreaCulling;
    bool mIsNoBgUpdateEntityWorld;
    bool mUseCalcSkipInFrontInterval;
    unsigned char mCalcSkipInFrontEnableOverride;
    unsigned char mAlwaysCalcSkipInFrontOverride;
    unsigned char mUseCalcSkipInFrontIntervalOverride;
    unsigned char mIsEnemyForCalcSkipInFrontOverride;
    unsigned char mIsNoBgUpdateEntityWorldOverride;
    unsigned char mEnableSystemCullingMgrOverride;
    unsigned char mIgnoreLODDisableOnAreaCullingOverride;
};

}  // namespace game::lod
