#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DungeonBossTwinrovaBulletParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getConvergenceEffectPosOffset();
};

}  // namespace game::enemy
