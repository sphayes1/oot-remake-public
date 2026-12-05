#include "game/param/component/ComponentBlackboardParams.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = TypedParamBase; };
extern template class TypedParam<sead::SafeString>;
extern template class ParamClassInfo<TypedParamBase>;
}  // namespace pp

namespace game::component {

namespace ComponentBlackboardKeys {
__attribute__((visibility("hidden"))) inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
}

namespace ComponentBlackboardDefaults {
extern __attribute__((visibility("hidden"))) const sead::SafeString BlackboardTableRef;
}

inline pp::VisitResult ComponentBlackboardFields::registerBlackboardTable(pp::ParamVisitor& visitor) {
    const bool stop = pp::visitRegisteredField<engine::component::ComponentParamBase>(
            visitor, this, ComponentBlackboardKeys::BlackboardTableRef, mBlackboardTableRef,
            &ComponentBlackboardFields::mBlackboardTableRefOverride, 0,
            ComponentBlackboardDefaults::BlackboardTableRef);
    return stop ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ActorHolderParam::vfn_18(pp::ParamVisitor& visitor) {
    return registerBlackboardTable(visitor);
}

pp::VisitResult ActorHolderParam::vfn_19(pp::ValueVisitor& visitor) {
    return visitValues(visitor) == pp::VisitResult::Stop ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult CaptureParam::vfn_18(pp::ParamVisitor& visitor) {
    return registerBlackboardTable(visitor);
}

pp::VisitResult CaptureParam::vfn_19(pp::ValueVisitor& visitor) {
    return visitValues(visitor) == pp::VisitResult::Stop ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult EmotionParam::vfn_18(pp::ParamVisitor& visitor) {
    return registerBlackboardTable(visitor);
}

pp::VisitResult EmotionParam::vfn_19(pp::ValueVisitor& visitor) {
    return visitValues(visitor) == pp::VisitResult::Stop ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult GeneralCounterRef::vfn_18(pp::ParamVisitor& visitor) {
    return registerBlackboardTable(visitor);
}

pp::VisitResult GeneralCounterRef::vfn_19(pp::ValueVisitor& visitor) {
    return visitValues(visitor) == pp::VisitResult::Stop ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult NpcMovementInfoParam::vfn_18(pp::ParamVisitor& visitor) {
    return registerBlackboardTable(visitor);
}

pp::VisitResult NpcMovementInfoParam::vfn_19(pp::ValueVisitor& visitor) {
    return visitValues(visitor) == pp::VisitResult::Stop ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::component
