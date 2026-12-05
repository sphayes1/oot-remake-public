#include "game/param/ragdollreaction/RagdollKnockBackParam.h"

namespace pp {
extern template class TypedParam<float>;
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

pp::VisitResult RagdollKnockBackParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(RagdollKnockBackParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(KnockBackVelSmallWeaponWeak);
    VISIT_VALUE(KnockBackVelSmallWeaponStrong);
    VISIT_VALUE(KnockBackVelLargeWeaponWeak);
    VISIT_VALUE(KnockBackVelLargeWeaponStrong);
    VISIT_VALUE(KnockBackVelThrustWeaponWeak);
    VISIT_VALUE(KnockBackVelThrustWeaponLarge);
    VISIT_VALUE(VelReduceRate);
    VISIT_VALUE(CliffCheckEctraReduceRate);
    VISIT_VALUE(CliffCheckDistance);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::ragdollreaction
