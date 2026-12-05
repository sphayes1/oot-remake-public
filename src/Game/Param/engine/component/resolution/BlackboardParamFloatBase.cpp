#include "game/param/engine/component/BlackboardParamFloatBase.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamFloatBaseKeys {
inline constexpr char InitVal[] = "InitVal";
}  // namespace BlackboardParamFloatBaseKeys

pp::VisitResult BlackboardParamFloatBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(BlackboardParamFloatBaseKeys::InitVal, getInitVal()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
