#include "game/param/engine/component/BlackboardParamVec3i.h"

namespace engine::component { class BlackboardParam; }

namespace pp {
template <> struct ParamParent<engine::component::BlackboardParamVec3i> { using Type = engine::component::BlackboardParam; };
extern template class TypedParam<pp::Vector3i>;
extern template class ParamClassInfo<engine::component::BlackboardParam>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamVec3iKeys {
inline constexpr char InitVal[] = "InitVal";
}

namespace BlackboardParamVec3iDefaults {
extern __attribute__((visibility("hidden"))) const pp::Vector3i InitVal;
}

pp::VisitResult BlackboardParamVec3i::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<BlackboardParamVec3i>(this, BlackboardParamVec3iKeys::InitVal, mInitVal, &BlackboardParamVec3i::mInitValOverride, 0, BlackboardParamVec3iDefaults::InitVal) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult BlackboardParamVec3i::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BlackboardParamVec3iKeys::InitVal, getInitVal()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
