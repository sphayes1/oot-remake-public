#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

enum class __attribute__((visibility("hidden"))) DungeonBossGanonOverwriteHitStopParamGameSpStepRateTypeValue : int;

class DungeonBossGanonOverwriteHitStopParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getLifeRate();
    game::enemy::DungeonBossGanonOverwriteHitStopParamGameSpStepRateTypeValue& getGameSpStepRateType();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[56];
    game::enemy::DungeonBossGanonOverwriteHitStopParamGameSpStepRateTypeValue mGameSpStepRateType;
    float mLifeRate;
    unsigned char mLifeRateOverride;
    unsigned char mGameSpStepRateTypeOverride;
};

}  // namespace game::enemy
