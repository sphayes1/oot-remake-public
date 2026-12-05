#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class __attribute__((visibility("hidden"))) GroundControlParamGroundControlTypeValue;

class GroundControlParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    game::component::GroundControlParamGroundControlTypeValue& getGroundControlType();
};

}  // namespace game::component
