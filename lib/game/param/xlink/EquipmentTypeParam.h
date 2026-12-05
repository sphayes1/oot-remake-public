#pragma once

#include "pp/ppParamVisitor.h"

namespace game::xlink {

class __attribute__((visibility("hidden"))) EquipmentTypeParamEquipmentTypeValue;

class EquipmentTypeParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::xlink::EquipmentTypeParamEquipmentTypeValue& getEquipmentType();
};

}  // namespace game::xlink
