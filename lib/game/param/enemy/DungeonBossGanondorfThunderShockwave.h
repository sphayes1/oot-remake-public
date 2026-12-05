#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DungeonBossGanondorfThunderShockwave {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved00[0x38];
    float mAttackEffectProgressFrame;
    float mAttackSignEffectFrame;
    float mAttackSignEffectMaxLength;
    unsigned char mAttackSignEffectFrameOverride;
    unsigned char mAttackSignEffectMaxLengthOverride;
    unsigned char mAttackEffectProgressFrameOverride;
};

}  // namespace game::enemy
