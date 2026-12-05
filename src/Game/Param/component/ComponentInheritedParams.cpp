#include "game/param/component/ComponentInheritedParams.h"

namespace game::component {

pp::VisitResult GameListenerParam::vfn_18(pp::ParamVisitor& visitor) {
    return alto::ListenerCreateParam::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult GameListenerParam::vfn_19(pp::ValueVisitor& visitor) {
    return alto::ListenerCreateParam::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult HookshotParam::vfn_18(pp::ParamVisitor& visitor) {
    return BowParam::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult HookshotParam::vfn_19(pp::ValueVisitor& visitor) {
    return BowParam::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult StaticEquipmentParam::vfn_18(pp::ParamVisitor& visitor) {
    return EquipmentBaseParam::vfn_18(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult StaticEquipmentParam::vfn_19(pp::ValueVisitor& visitor) {
    return EquipmentBaseParam::vfn_19(visitor) == pp::VisitResult::Stop
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::component
