#include "game/param/enemy/BabyDodongoParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) BabyDodongoParamKeys {
inline constexpr char ExplosionInterval[] = "ExplosionInterval";
inline constexpr char EatExplosionInterval[] = "EatExplosionInterval";
inline constexpr char OpenMouthWalkRange[] = "OpenMouthWalkRange";
inline constexpr char AttackSignTime[] = "AttackSignTime";
inline constexpr char RepelledSpeed[] = "RepelledSpeed";
inline constexpr char RepelledReduceLinearVelRate[] = "RepelledReduceLinearVelRate";
inline constexpr char RepelledTime[] = "RepelledTime";
inline constexpr char RepelledWaitTime[] = "RepelledWaitTime";
inline constexpr char DieKnockBackSpeed[] = "DieKnockBackSpeed";
inline constexpr char DieKnockBackReduceLinearVelRate[] = "DieKnockBackReduceLinearVelRate";
inline constexpr char DieKnockBackTime[] = "DieKnockBackTime";
}  // namespace BabyDodongoParamKeys

pp::VisitResult BabyDodongoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(BabyDodongoParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(ExplosionInterval);
    VISIT_VALUE(EatExplosionInterval);
    VISIT_VALUE(OpenMouthWalkRange);
    VISIT_VALUE(AttackSignTime);
    VISIT_VALUE(RepelledSpeed);
    VISIT_VALUE(RepelledReduceLinearVelRate);
    VISIT_VALUE(RepelledTime);
    VISIT_VALUE(RepelledWaitTime);
    VISIT_VALUE(DieKnockBackSpeed);
    VISIT_VALUE(DieKnockBackReduceLinearVelRate);
    VISIT_VALUE(DieKnockBackTime);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
