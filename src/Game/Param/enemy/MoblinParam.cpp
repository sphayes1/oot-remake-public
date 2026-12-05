#include "game/param/enemy/MoblinParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::MoblinParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) MoblinParamKeys {
inline constexpr char IntervalAfterAttack[] = "IntervalAfterAttack";
inline constexpr char RushStraightXZDistanceToCross[] = "RushStraightXZDistanceToCross";
inline constexpr char TargetOnRailDistance[] = "TargetOnRailDistance";
inline constexpr char DesiredBackwardWalkDistance[] = "DesiredBackwardWalkDistance";
inline constexpr char MaxUpSpearAngle[] = "MaxUpSpearAngle";
inline constexpr char MaxDownSpearAngle[] = "MaxDownSpearAngle";
inline constexpr char MaxLeftSpearAngle[] = "MaxLeftSpearAngle";
inline constexpr char MaxRightSpearAngle[] = "MaxRightSpearAngle";
inline constexpr char CalcSpearUDAngleOffset[] = "CalcSpearUDAngleOffset";
inline constexpr char LookAroundOnMidProbability[] = "LookAroundOnMidProbability";
inline constexpr char GuardAngle[] = "GuardAngle";
inline constexpr char BackRushAngle[] = "BackRushAngle";
inline constexpr char TurnDistToEndRailPointAfterRush[] = "TurnDistToEndRailPointAfterRush";
inline constexpr char FindBeforeRushDistance[] = "FindBeforeRushDistance";
}  // namespace MoblinParamKeys

namespace __attribute__((visibility("hidden"))) MoblinParamDefaults {
extern const float IntervalAfterAttack;  // retail default: 118.0f (@ 0x83f23734)
extern const float RushStraightXZDistanceToCross;  // retail default: 4.0f (@ 0x83f23738)
extern const float TargetOnRailDistance;  // retail default: 2.4f (@ 0x83f2373c)
extern const float DesiredBackwardWalkDistance;  // retail default: 2.0f (@ 0x83f23740)
extern const float MaxUpSpearAngle;  // retail default: 33.5f (@ 0x83f23744)
extern const float MaxDownSpearAngle;  // retail default: -18.5f (@ 0x83f23748)
extern const float MaxLeftSpearAngle;  // retail default: 31.5f (@ 0x83f2374c)
extern const float MaxRightSpearAngle;  // retail default: -31.5f (@ 0x83f23750)
extern const sead::Vector3f CalcSpearUDAngleOffset;
extern const float LookAroundOnMidProbability;  // retail default: 50.0f (@ 0x83f23760)
extern const float GuardAngle;  // retail default: 70.0f (@ 0x83f23764)
extern const float BackRushAngle;  // retail default: 110.0f (@ 0x83f23768)
extern const float TurnDistToEndRailPointAfterRush;  // retail default: 2.8f (@ 0x83f2376c)
extern const float FindBeforeRushDistance;  // retail default: 10.0f (@ 0x83f23770)
}  // namespace MoblinParamDefaults

pp::VisitResult MoblinParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, MoblinParamKeys::Key, m##Key, &MoblinParam::m##Key##Override, \
                             Index, MoblinParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MoblinParam, IntervalAfterAttack, 0);
    VISIT_FIELD(MoblinParam, RushStraightXZDistanceToCross, 1);
    VISIT_FIELD(MoblinParam, TargetOnRailDistance, 2);
    VISIT_FIELD(MoblinParam, DesiredBackwardWalkDistance, 3);
    VISIT_FIELD(MoblinParam, MaxUpSpearAngle, 4);
    VISIT_FIELD(MoblinParam, MaxDownSpearAngle, 5);
    VISIT_FIELD(MoblinParam, MaxLeftSpearAngle, 6);
    VISIT_FIELD(MoblinParam, MaxRightSpearAngle, 7);
    VISIT_FIELD(MoblinParam, CalcSpearUDAngleOffset, 8);
    VISIT_FIELD(MoblinParam, LookAroundOnMidProbability, 9);
    VISIT_FIELD(MoblinParam, GuardAngle, 10);
    VISIT_FIELD(MoblinParam, BackRushAngle, 11);
    VISIT_FIELD(MoblinParam, TurnDistToEndRailPointAfterRush, 12);
    VISIT_FIELD(MoblinParam, FindBeforeRushDistance, 13);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
