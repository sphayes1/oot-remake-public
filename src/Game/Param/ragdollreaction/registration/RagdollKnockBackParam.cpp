#include "game/param/ragdollreaction/RagdollKnockBackParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::ragdollreaction::RagdollKnockBackParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::ragdollreaction::RagdollKnockBackParam>();
}  // namespace pp

namespace game::ragdollreaction {

namespace __attribute__((visibility("hidden"))) RagdollKnockBackParamKeys {
inline constexpr char KnockBackVelSmallWeaponWeak[] = "KnockBackVelSmallWeaponWeak";
inline constexpr char KnockBackVelSmallWeaponStrong[] = "KnockBackVelSmallWeaponStrong";
inline constexpr char KnockBackVelLargeWeaponWeak[] = "KnockBackVelLargeWeaponWeak";
inline constexpr char KnockBackVelLargeWeaponStrong[] = "KnockBackVelLargeWeaponStrong";
inline constexpr char KnockBackVelThrustWeaponWeak[] = "KnockBackVelThrustWeaponWeak";
inline constexpr char KnockBackVelThrustWeaponLarge[] = "KnockBackVelThrustWeaponLarge";
inline constexpr char VelReduceRate[] = "VelReduceRate";
inline constexpr char CliffCheckEctraReduceRate[] = "CliffCheckEctraReduceRate";
inline constexpr char CliffCheckDistance[] = "CliffCheckDistance";
}  // namespace RagdollKnockBackParamKeys

namespace __attribute__((visibility("hidden"))) RagdollKnockBackParamDefaults {
extern const float KnockBackVelSmallWeaponWeak;  // retail default: 40.0f (@ 0x83f25918)
extern const float KnockBackVelSmallWeaponStrong;  // retail default: 40.0f (@ 0x83f2591c)
extern const float KnockBackVelLargeWeaponWeak;  // retail default: 40.0f (@ 0x83f25920)
extern const float KnockBackVelLargeWeaponStrong;  // retail default: 40.0f (@ 0x83f25924)
extern const float KnockBackVelThrustWeaponWeak;  // retail default: 40.0f (@ 0x83f25928)
extern const float KnockBackVelThrustWeaponLarge;  // retail default: 40.0f (@ 0x83f2592c)
extern const float VelReduceRate;  // retail default: 0.85f (@ 0x83f25930)
extern const float CliffCheckEctraReduceRate;  // retail default: 0.05f (@ 0x83f25934)
extern const float CliffCheckDistance;  // retail default: 0.5f (@ 0x83f25938)
}  // namespace RagdollKnockBackParamDefaults

pp::VisitResult RagdollKnockBackParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, RagdollKnockBackParamKeys::Key, m##Key, &RagdollKnockBackParam::m##Key##Override, \
                             Index, RagdollKnockBackParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RagdollKnockBackParam, KnockBackVelSmallWeaponWeak, 0);
    VISIT_FIELD(RagdollKnockBackParam, KnockBackVelSmallWeaponStrong, 1);
    VISIT_FIELD(RagdollKnockBackParam, KnockBackVelLargeWeaponWeak, 2);
    VISIT_FIELD(RagdollKnockBackParam, KnockBackVelLargeWeaponStrong, 3);
    VISIT_FIELD(RagdollKnockBackParam, KnockBackVelThrustWeaponWeak, 4);
    VISIT_FIELD(RagdollKnockBackParam, KnockBackVelThrustWeaponLarge, 5);
    VISIT_FIELD(RagdollKnockBackParam, VelReduceRate, 6);
    VISIT_FIELD(RagdollKnockBackParam, CliffCheckEctraReduceRate, 7);
    VISIT_FIELD(RagdollKnockBackParam, CliffCheckDistance, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ragdollreaction
