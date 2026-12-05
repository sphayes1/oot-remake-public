#include "game/param/enemy/BabyDodongoParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::BabyDodongoParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::BabyDodongoParam>();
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

namespace __attribute__((visibility("hidden"))) BabyDodongoParamDefaults {
extern const float ExplosionInterval;  // retail default: 0.0f (@ 0x83f2225c)
extern const float EatExplosionInterval;  // retail default: 0.0f (@ 0x83f22260)
extern const float OpenMouthWalkRange;  // retail default: 0.0f (@ 0x83f22264)
extern const float AttackSignTime;  // retail default: 0.0f (@ 0x83f22268)
extern const float RepelledSpeed;  // retail default: 0.0f (@ 0x83f2226c)
extern const float RepelledReduceLinearVelRate;  // retail default: 0.0f (@ 0x83f22270)
extern const float RepelledTime;  // retail default: 0.0f (@ 0x83f22274)
extern const float RepelledWaitTime;  // retail default: 0.0f (@ 0x83f22278)
extern const float DieKnockBackSpeed;  // retail default: 0.0f (@ 0x83f2227c)
extern const float DieKnockBackReduceLinearVelRate;  // retail default: 0.0f (@ 0x83f22280)
extern const float DieKnockBackTime;  // retail default: 0.0f (@ 0x83f22284)
}  // namespace BabyDodongoParamDefaults

pp::VisitResult BabyDodongoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, BabyDodongoParamKeys::Key, m##Key, &BabyDodongoParam::m##Key##Override, \
                             Index, BabyDodongoParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BabyDodongoParam, ExplosionInterval, 0);
    VISIT_FIELD(BabyDodongoParam, EatExplosionInterval, 1);
    VISIT_FIELD(BabyDodongoParam, OpenMouthWalkRange, 2);
    VISIT_FIELD(BabyDodongoParam, AttackSignTime, 3);
    VISIT_FIELD(BabyDodongoParam, RepelledSpeed, 4);
    VISIT_FIELD(BabyDodongoParam, RepelledReduceLinearVelRate, 5);
    VISIT_FIELD(BabyDodongoParam, RepelledTime, 6);
    VISIT_FIELD(BabyDodongoParam, RepelledWaitTime, 7);
    VISIT_FIELD(BabyDodongoParam, DieKnockBackSpeed, 8);
    VISIT_FIELD(BabyDodongoParam, DieKnockBackReduceLinearVelRate, 9);
    VISIT_FIELD(BabyDodongoParam, DieKnockBackTime, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
