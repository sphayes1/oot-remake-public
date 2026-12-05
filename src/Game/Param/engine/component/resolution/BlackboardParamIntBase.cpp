#include "game/param/engine/component/BlackboardParamIntBase.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamIntBaseKeys {
inline constexpr char InitVal[] = "InitVal";
}  // namespace BlackboardParamIntBaseKeys

pp::VisitResult BlackboardParamIntBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(BlackboardParamIntBaseKeys::InitVal, getInitVal()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
