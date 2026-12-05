#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class EnvSoundForestInsectSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    float mEcosysEnvSoundChangeFixTime;
    int mInsectAttnValue;
    float mInsectLkfs;
    float mMinForestDensityForInsect;
    unsigned char mMinForestDensityForInsectOverride;
    unsigned char mEcosysEnvSoundChangeFixTimeOverride;
    unsigned char mInsectAttnValueOverride;
    unsigned char mInsectLkfsOverride;
};

}  // namespace game::sound
