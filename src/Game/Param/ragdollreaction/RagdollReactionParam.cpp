#include "game/param/ragdollreaction/RagdollReactionParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::ragdollreaction::RagdollReactionParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::ragdollreaction {

namespace __attribute__((visibility("hidden"))) RagdollReactionParamKeys {
inline constexpr char IsAnimationEndFinish[] = "IsAnimationEndFinish";
inline constexpr char RagdollReactionDownTime[] = "RagdollReactionDownTime";
inline constexpr char RagdollReactionDownTimePlay[] = "RagdollReactionDownTimePlay";
inline constexpr char LowGravityBlastOffScale[] = "LowGravityBlastOffScale";
inline constexpr char CrashedByObjectRate[] = "CrashedByObjectRate";
inline constexpr char AddDownTimeBasedOnLife[] = "AddDownTimeBasedOnLife";
inline constexpr char InWaterDownTime[] = "InWaterDownTime";
inline constexpr char GroundDownTime[] = "GroundDownTime";
inline constexpr char IsEnableStableCheck[] = "IsEnableStableCheck";
inline constexpr char InvalidStartTime[] = "InvalidStartTime";
inline constexpr char InteractHitImpulseScale[] = "InteractHitImpulseScale";
inline constexpr char InteractPenetrationImpulseScale[] = "InteractPenetrationImpulseScale";
}  // namespace RagdollReactionParamKeys

namespace __attribute__((visibility("hidden"))) RagdollReactionParamDefaults {
extern const bool IsAnimationEndFinish;  // retail default: false (@ 0x83f2593c)
extern const float RagdollReactionDownTime;  // retail default: 5.0f (@ 0x83f25940)
extern const float RagdollReactionDownTimePlay;  // retail default: 0.0f (@ 0x83f25944)
extern const float LowGravityBlastOffScale;  // retail default: 0.6f (@ 0x83f25948)
extern const float CrashedByObjectRate;  // retail default: 0.6f (@ 0x83f2594c)
extern const float AddDownTimeBasedOnLife;  // retail default: 10.0f (@ 0x83f25950)
extern const float InWaterDownTime;  // retail default: 5.0f (@ 0x83f25954)
extern const float GroundDownTime;  // retail default: 30.0f (@ 0x83f25958)
extern const bool IsEnableStableCheck;  // retail default: false (@ 0x83f2595c)
extern const float InvalidStartTime;  // retail default: 5.0f (@ 0x83f25960)
extern const float InteractHitImpulseScale;  // retail default: 1.0f (@ 0x83f25964)
extern const float InteractPenetrationImpulseScale;  // retail default: 1.0f (@ 0x83f25968)
}  // namespace RagdollReactionParamDefaults

pp::VisitResult RagdollReactionParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, RagdollReactionParamKeys::Key, m##Key, &RagdollReactionParam::m##Key##Override, \
                             Index, RagdollReactionParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RagdollReactionParam, IsAnimationEndFinish, 0);
    VISIT_FIELD(RagdollReactionParam, RagdollReactionDownTime, 1);
    VISIT_FIELD(RagdollReactionParam, RagdollReactionDownTimePlay, 2);
    VISIT_FIELD(RagdollReactionParam, LowGravityBlastOffScale, 3);
    VISIT_FIELD(RagdollReactionParam, CrashedByObjectRate, 4);
    VISIT_FIELD(RagdollReactionParam, AddDownTimeBasedOnLife, 5);
    VISIT_FIELD(RagdollReactionParam, InWaterDownTime, 6);
    VISIT_FIELD(RagdollReactionParam, GroundDownTime, 7);
    VISIT_FIELD(RagdollReactionParam, IsEnableStableCheck, 8);
    VISIT_FIELD(RagdollReactionParam, InvalidStartTime, 9);
    VISIT_FIELD(RagdollReactionParam, InteractHitImpulseScale, 10);
    VISIT_FIELD(RagdollReactionParam, InteractPenetrationImpulseScale, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ragdollreaction
