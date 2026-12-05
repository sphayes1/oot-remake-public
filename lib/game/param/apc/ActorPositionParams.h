#pragma once

#include "game/param/apc/ActorPositionAndRotationDataWithName.h"
#include "game/param/apc/ActorPositionData.h"

namespace game::apc {

class AnimalFollowOffset : public ActorPositionData {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

class ExtraAttackObstructCheckBasePosition : public ActorPositionAndRotationDataWithName {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

class LockOnCameraFramingPos : public ActorPositionAndRotationDataWithName {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
};

}  // namespace game::apc
