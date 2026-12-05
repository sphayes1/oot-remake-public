#pragma once

#include "pp/ppParamVisitor.h"

namespace game::sound {

class BgmEnemyBattleParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Curve& getDistanceToVolume();
};

}  // namespace game::sound
