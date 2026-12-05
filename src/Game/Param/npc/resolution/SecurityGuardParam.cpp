#include "game/param/npc/SecurityGuardParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) SecurityGuardParamKeys {
inline constexpr char IsForbidModelOnlyLOD[] = "IsForbidModelOnlyLOD";
}  // namespace SecurityGuardParamKeys

pp::VisitResult SecurityGuardParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(SecurityGuardParamKeys::IsForbidModelOnlyLOD, getIsForbidModelOnlyLOD()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
