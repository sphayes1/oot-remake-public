#pragma once

#include "pp/ppParamVisitor.h"

namespace game::wm {

class ResDebugPreset {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x50];
    sead::SafeString mEnvPalette;
    sead::SafeString mEnvTimeTable;
    sead::SafeString mWorld;
    int mTime;
    unsigned char mWorldOverride;
    unsigned char mEnvPaletteOverride;
    unsigned char mEnvTimeTableOverride;
    unsigned char mTimeOverride;
};

}  // namespace game::wm
