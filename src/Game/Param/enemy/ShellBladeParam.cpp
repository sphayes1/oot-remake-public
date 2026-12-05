#include "game/param/enemy/ShellBladeParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::ShellBladeParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::ShellBladeParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ShellBladeParamKeys {
inline constexpr char AttackSpeed[] = "AttackSpeed";
inline constexpr char AttackSpeedInWater[] = "AttackSpeedInWater";
inline constexpr char AttackSpeedDampeningInWater[] = "AttackSpeedDampeningInWater";
inline constexpr char GravityScale[] = "GravityScale";
inline constexpr char GetAngryTime[] = "GetAngryTime";
inline constexpr char GetAngryTimeInWater[] = "GetAngryTimeInWater";
inline constexpr char AttackDistance[] = "AttackDistance";
inline constexpr char AnticipationTime[] = "AnticipationTime";
inline constexpr char AnticipationTimeRand[] = "AnticipationTimeRand";
inline constexpr char FeintInterval[] = "FeintInterval";
inline constexpr char FeintIntervalRand[] = "FeintIntervalRand";
inline constexpr char SwimUpTime[] = "SwimUpTime";
inline constexpr char SwimUpVelocity[] = "SwimUpVelocity";
inline constexpr char RepelledSpeed[] = "RepelledSpeed";
inline constexpr char RepelledSpeedInWater[] = "RepelledSpeedInWater";
inline constexpr char ReactionChangeThresholdSpeed[] = "ReactionChangeThresholdSpeed";
}  // namespace ShellBladeParamKeys

namespace __attribute__((visibility("hidden"))) ShellBladeParamDefaults {
extern const float AttackSpeed;  // retail default: 4.0f (@ 0x83f23de4)
extern const float AttackSpeedInWater;  // retail default: 2.0f (@ 0x83f23de8)
extern const float AttackSpeedDampeningInWater;  // retail default: 0.985f (@ 0x83f23dec)
extern const float GravityScale;  // retail default: 0.3f (@ 0x83f23df0)
extern const float GetAngryTime;  // retail default: 55.0f (@ 0x83f23df4)
extern const float GetAngryTimeInWater;  // retail default: 20.0f (@ 0x83f23df8)
extern const float AttackDistance;  // retail default: 5.0f (@ 0x83f23dfc)
extern const float AnticipationTime;  // retail default: 60.0f (@ 0x83f23e00)
extern const float AnticipationTimeRand;  // retail default: 60.0f (@ 0x83f23e04)
extern const float FeintInterval;  // retail default: 30.0f (@ 0x83f23e08)
extern const float FeintIntervalRand;  // retail default: 30.0f (@ 0x83f23e0c)
extern const float SwimUpTime;  // retail default: 68.0f (@ 0x83f23e10)
extern const sead::Vector3f SwimUpVelocity;
extern const float RepelledSpeed;  // retail default: 4.0f (@ 0x83f23e20)
extern const float RepelledSpeedInWater;  // retail default: 4.0f (@ 0x83f23e24)
extern const float ReactionChangeThresholdSpeed;  // retail default: 4.0f (@ 0x83f23e28)
}  // namespace ShellBladeParamDefaults

pp::VisitResult ShellBladeParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ShellBladeParamKeys::Key, m##Key, &ShellBladeParam::m##Key##Override, \
                             Index, ShellBladeParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ShellBladeParam, AttackSpeed, 0);
    VISIT_FIELD(ShellBladeParam, AttackSpeedInWater, 1);
    VISIT_FIELD(ShellBladeParam, AttackSpeedDampeningInWater, 2);
    VISIT_FIELD(ShellBladeParam, GravityScale, 3);
    VISIT_FIELD(ShellBladeParam, GetAngryTime, 4);
    VISIT_FIELD(ShellBladeParam, GetAngryTimeInWater, 5);
    VISIT_FIELD(ShellBladeParam, AttackDistance, 6);
    VISIT_FIELD(ShellBladeParam, AnticipationTime, 7);
    VISIT_FIELD(ShellBladeParam, AnticipationTimeRand, 8);
    VISIT_FIELD(ShellBladeParam, FeintInterval, 9);
    VISIT_FIELD(ShellBladeParam, FeintIntervalRand, 10);
    VISIT_FIELD(ShellBladeParam, SwimUpTime, 11);
    VISIT_FIELD(ShellBladeParam, SwimUpVelocity, 12);
    VISIT_FIELD(ShellBladeParam, RepelledSpeed, 13);
    VISIT_FIELD(ShellBladeParam, RepelledSpeedInWater, 14);
    VISIT_FIELD(ShellBladeParam, ReactionChangeThresholdSpeed, 15);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
