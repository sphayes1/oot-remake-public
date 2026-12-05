#include "game/param/engine/component/BlackboardParamBool.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamBoolKeys {
inline constexpr char InitVal[] = "InitVal";
}  // namespace BlackboardParamBoolKeys

pp::VisitResult BlackboardParamBool::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(BlackboardParamBoolKeys::InitVal, getInitVal()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
