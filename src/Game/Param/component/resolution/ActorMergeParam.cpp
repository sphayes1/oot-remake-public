#include "game/param/component/ActorMergeParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ActorMergeParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
}  // namespace ActorMergeParamKeys

pp::VisitResult ActorMergeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ActorMergeParamKeys::BlackboardTableRef, getBlackboardTableRef()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
