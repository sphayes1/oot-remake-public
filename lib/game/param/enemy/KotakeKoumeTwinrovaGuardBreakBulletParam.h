#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

class KotakeKoumeTwinrovaGuardBreakBulletParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getGuardBreakAfterDamageTime();
};

}  // namespace game::enemy
