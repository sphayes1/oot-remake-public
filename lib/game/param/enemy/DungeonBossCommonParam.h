#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

enum class __attribute__((visibility("hidden"))) DungeonBossCommonParamBossSlowReverbEffectTypeValue : int;

class DungeonBossCommonParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0xa8];
    DungeonBossCommonParamBossSlowReverbEffectTypeValue mBossSlowReverbEffectType;
    int mDieEventSpStepRateFrame;
    bool mIsEnableBossSlowEffect;
    bool mUseDieEventSpStepRate;
    unsigned char mReservedb2[0x2];
    unsigned char mUseDieEventSpStepRateOverride;
    unsigned char mDieEventSpStepRateFrameOverride;
    unsigned char mIsEnableBossSlowEffectOverride;
    unsigned char mBossSlowReverbEffectTypeOverride;
};

}  // namespace game::enemy
