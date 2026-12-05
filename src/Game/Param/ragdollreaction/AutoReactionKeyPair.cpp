#include "game/param/ragdollreaction/AutoReactionKeyPair.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::ragdollreaction::AutoReactionKeyPair> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::ragdollreaction::AutoReactionKeyPairAnimationDriveKeyValue>;
extern template class TypedParam<game::ragdollreaction::AutoReactionKeyPairDamageKeyValue>;
}  // namespace pp

namespace game::ragdollreaction {

namespace __attribute__((visibility("hidden"))) AutoReactionKeyPairKeys {
inline constexpr char IsAllDamageKey[] = "IsAllDamageKey";
inline constexpr char DamageKey[] = "DamageKey";
inline constexpr char IsAllAnimationDriveKey[] = "IsAllAnimationDriveKey";
inline constexpr char AnimationDriveKey[] = "AnimationDriveKey";
}  // namespace AutoReactionKeyPairKeys

namespace __attribute__((visibility("hidden"))) AutoReactionKeyPairDefaults {
extern const bool IsAllDamageKey;  // retail default: false (@ 0x83f21456)
extern const AutoReactionKeyPairDamageKeyValue DamageKey;
extern const bool IsAllAnimationDriveKey;  // retail default: false (@ 0x83f2145c)
extern const AutoReactionKeyPairAnimationDriveKeyValue AnimationDriveKey;
}  // namespace AutoReactionKeyPairDefaults

pp::VisitResult AutoReactionKeyPair::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, AutoReactionKeyPairKeys::Key, m##Key, &AutoReactionKeyPair::m##Key##Override, \
                             Index, AutoReactionKeyPairDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AutoReactionKeyPair, IsAllDamageKey, 0);
    VISIT_FIELD(AutoReactionKeyPair, DamageKey, 1);
    VISIT_FIELD(AutoReactionKeyPair, IsAllAnimationDriveKey, 2);
    VISIT_FIELD(AutoReactionKeyPair, AnimationDriveKey, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ragdollreaction
