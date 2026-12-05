#pragma once

#include "pp/ppParamVisitor.h"

namespace game::scene {

enum class DungeonParamTargetGameDataValue : int;
enum class __attribute__((visibility("hidden"))) DungeonParamNaviHelpHeaderValue : int;

class DungeonParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mClearGameData;
    unsigned char mReserved40[0x28];
    DungeonParamNaviHelpHeaderValue mNaviHelpHeader;
    DungeonParamTargetGameDataValue mTargetGameData;
    bool mIsFieldData;
    unsigned char mTargetGameDataOverride;
    unsigned char mNaviHelpHeaderOverride;
    unsigned char mClearGameDataOverride;
    unsigned char mReserved74[0x1];
    unsigned char mIsFieldDataOverride;
};

}  // namespace game::scene
