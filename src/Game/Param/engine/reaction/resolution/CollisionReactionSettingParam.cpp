#include "game/param/engine/reaction/CollisionReactionSettingParam.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) CollisionReactionSettingParamKeys {
inline constexpr char SpecifyActiveTypeNum[] = "SpecifyActiveTypeNum";
}  // namespace CollisionReactionSettingParamKeys

pp::VisitResult CollisionReactionSettingParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(CollisionReactionSettingParamKeys::SpecifyActiveTypeNum, getSpecifyActiveTypeNum()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
