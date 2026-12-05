#include "game/param/ragdollreaction/AutoReactionParam.h"

namespace pp {
template <> struct ParamParent<game::ragdollreaction::AutoReactionParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::ragdollreaction {

namespace __attribute__((visibility("hidden"))) AutoReactionParamKeys {
inline constexpr char IsPausedLookIK[] = "IsPausedLookIK";
inline constexpr char IsEndRagdollIgnoreAutoReact[] = "IsEndRagdollIgnoreAutoReact";
}  // namespace AutoReactionParamKeys

namespace __attribute__((visibility("hidden"))) AutoReactionParamDefaults {
extern const bool IsPausedLookIK;  // retail default: true (@ 0x83f21464)
extern const bool IsEndRagdollIgnoreAutoReact;  // retail default: false (@ 0x83f21465)
}  // namespace AutoReactionParamDefaults

pp::VisitResult AutoReactionParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<AutoReactionParam>(this, AutoReactionParamKeys::IsPausedLookIK, mIsPausedLookIK,
            &AutoReactionParam::mIsPausedLookIKOverride, 3, AutoReactionParamDefaults::IsPausedLookIK))
        return pp::VisitResult::Stop;
    if (visitor.field<AutoReactionParam>(this, AutoReactionParamKeys::IsEndRagdollIgnoreAutoReact, mIsEndRagdollIgnoreAutoReact,
            &AutoReactionParam::mIsEndRagdollIgnoreAutoReactOverride, 4, AutoReactionParamDefaults::IsEndRagdollIgnoreAutoReact))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ragdollreaction
