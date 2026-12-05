#include "game/param/ragdollreaction/AutoReactionParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::ragdollreaction {

namespace __attribute__((visibility("hidden"))) AutoReactionParamKeys {
inline constexpr char IsPausedLookIK[] = "IsPausedLookIK";
inline constexpr char IsEndRagdollIgnoreAutoReact[] = "IsEndRagdollIgnoreAutoReact";
}  // namespace AutoReactionParamKeys

pp::VisitResult AutoReactionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(AutoReactionParamKeys::IsPausedLookIK, getIsPausedLookIK()))
        return pp::VisitResult::Stop;
    if (visitor.field(AutoReactionParamKeys::IsEndRagdollIgnoreAutoReact, getIsEndRagdollIgnoreAutoReact()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ragdollreaction
