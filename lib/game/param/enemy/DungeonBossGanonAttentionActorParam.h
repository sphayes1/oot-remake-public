#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class DungeonBossGanonAttentionActorParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    sead::Vector3f& getFramingPosWorldOfsset();
};

}  // namespace game::enemy
