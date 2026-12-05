#pragma once

#include "pp/ppParamVisitor.h"

namespace game::scene {

class DungeonRoomEnvParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mName;
    sead::SafeString mResEnvPaletteAreaUnique;
    bool mBlindRoom;
    bool mIsEnvCold;
    bool mIsEnvSandStorm;
    bool mIsEnvScorching;
    bool mIsHotSpot;
    unsigned char mNameOverride;
    unsigned char mBlindRoomOverride;
    unsigned char mIsEnvScorchingOverride;
    unsigned char mIsEnvColdOverride;
    unsigned char mIsEnvSandStormOverride;
    unsigned char mIsHotSpotOverride;
    unsigned char mResEnvPaletteAreaUniqueOverride;
};

}  // namespace game::scene
