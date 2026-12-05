#pragma once

#include "pp/ppParamVisitor.h"

namespace game::object {

class __attribute__((visibility("hidden"))) GrabMoveActorParamGrabMoveActorTypeValue;

class GrabMoveActorParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    pp::Curve& getMoveSpeed();
    game::object::GrabMoveActorParamGrabMoveActorTypeValue& getGrabMoveActorType();
    bool& getUseMoveSpeedCorrect();
};

}  // namespace game::object
