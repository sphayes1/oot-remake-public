#pragma once

#include "pp/ppParamVisitor.h"

namespace game::npc {

class WeaponSwingerParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    float& getAngleStopSwingWeapon();
    float& getDistanceStopSwingWeapon();
};

}  // namespace game::npc
