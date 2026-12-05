#include "game/param/apc/ActorPositionParams.h"

namespace game::apc {

pp::VisitResult AnimalFollowOffset::vfn_18(pp::ParamVisitor& visitor) {
    return ActorPositionData::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult AnimalFollowOffset::vfn_19(pp::ValueVisitor& visitor) {
    return ActorPositionData::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ExtraAttackObstructCheckBasePosition::vfn_18(pp::ParamVisitor& visitor) {
    return ActorPositionAndRotationDataWithName::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ExtraAttackObstructCheckBasePosition::vfn_19(pp::ValueVisitor& visitor) {
    return ActorPositionAndRotationDataWithName::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult LockOnCameraFramingPos::vfn_18(pp::ParamVisitor& visitor) {
    return ActorPositionAndRotationDataWithName::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult LockOnCameraFramingPos::vfn_19(pp::ValueVisitor& visitor) {
    return ActorPositionAndRotationDataWithName::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::apc
