#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class __attribute__((visibility("hidden"))) HorseJumpEventObjectEventTypeValue;

class HorseJumpEventObject {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::object::HorseJumpEventObjectEventTypeValue& getEventType();
    float& getDelayFrame();
};

}  // namespace game::object
