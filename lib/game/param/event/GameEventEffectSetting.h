#pragma once

#include "pp/ppParamVisitor.h"

namespace game::event {

class GameEventEffectSetting {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    bool mDestructionInvisible;
    bool mEffectCalcEnable;
    bool mEnableLockOn;
    bool mEnableNaviAttention;
    bool mUselessEffectDisable;
    bool mXluIndirectBufferFullResolution;
    unsigned char mUselessEffectDisableOverride;
    unsigned char mEffectCalcEnableOverride;
    unsigned char mEnableNaviAttentionOverride;
    unsigned char mEnableLockOnOverride;
    unsigned char mDestructionInvisibleOverride;
    unsigned char mXluIndirectBufferFullResolutionOverride;
};

}  // namespace game::event
