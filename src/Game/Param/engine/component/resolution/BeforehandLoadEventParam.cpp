#include "game/param/engine/component/BeforehandLoadEventParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BeforehandLoadEventParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
}  // namespace BeforehandLoadEventParamKeys

pp::VisitResult BeforehandLoadEventParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BeforehandLoadEventParamKeys::BlackboardTableRef, getBlackboardTableRef()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
