#include "game/param/npc/NpcHyliaZeldaAdult.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::NpcHyliaZeldaAdult> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::npc::NpcHyliaZeldaAdult>();
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcHyliaZeldaAdultKeys {
inline constexpr char ExecuteSpecialAction01Condition[] = "ExecuteSpecialAction01Condition";
inline constexpr char ExecuteSpecialAction02Condition[] = "ExecuteSpecialAction02Condition";
inline constexpr char ExecuteSpecialAction03Condition[] = "ExecuteSpecialAction03Condition";
inline constexpr char ExecuteSpecialAction04Condition[] = "ExecuteSpecialAction04Condition";
inline constexpr char ExecuteSpecialAction05Condition[] = "ExecuteSpecialAction05Condition";
inline constexpr char ExecuteSpecialAction06Condition[] = "ExecuteSpecialAction06Condition";
inline constexpr char ExecuteSpecialAction07Condition[] = "ExecuteSpecialAction07Condition";
inline constexpr char ExecuteSpecialAction08Condition[] = "ExecuteSpecialAction08Condition";
inline constexpr char ExecuteSpecialAction09Condition[] = "ExecuteSpecialAction09Condition";
inline constexpr char ExecuteSpecialAction10Condition[] = "ExecuteSpecialAction10Condition";
inline constexpr char DashStartThreshold[] = "DashStartThreshold";
inline constexpr char DashContinueThreshold[] = "DashContinueThreshold";
inline constexpr char ReachDistanceToRatePos[] = "ReachDistanceToRatePos";
inline constexpr char WindSpeedWhenUseMagic[] = "WindSpeedWhenUseMagic";
inline constexpr char SingleJumpHeight[] = "SingleJumpHeight";
inline constexpr char SingleJumpGravity[] = "SingleJumpGravity";
inline constexpr char ContinuousJump01Height[] = "ContinuousJump01Height";
inline constexpr char ContinuousJump01Gravity[] = "ContinuousJump01Gravity";
inline constexpr char ContinuousJump02Height[] = "ContinuousJump02Height";
inline constexpr char ContinuousJump02Gravity[] = "ContinuousJump02Gravity";
}  // namespace NpcHyliaZeldaAdultKeys

namespace __attribute__((visibility("hidden"))) NpcHyliaZeldaAdultDefaults {
extern const sead::SafeString ExecuteSpecialAction01Condition;
extern const sead::SafeString ExecuteSpecialAction02Condition;
extern const sead::SafeString ExecuteSpecialAction03Condition;
extern const sead::SafeString ExecuteSpecialAction04Condition;
extern const sead::SafeString ExecuteSpecialAction05Condition;
extern const sead::SafeString ExecuteSpecialAction06Condition;
extern const sead::SafeString ExecuteSpecialAction07Condition;
extern const sead::SafeString ExecuteSpecialAction08Condition;
extern const sead::SafeString ExecuteSpecialAction09Condition;
extern const sead::SafeString ExecuteSpecialAction10Condition;
extern const float DashStartThreshold;  // retail default: 2.0f (@ 0x83f248c0)
extern const float DashContinueThreshold;  // retail default: 10.0f (@ 0x83f248c4)
extern const float ReachDistanceToRatePos;  // retail default: 0.25f (@ 0x83f248c8)
extern const float WindSpeedWhenUseMagic;  // retail default: 20.0f (@ 0x83f248cc)
extern const float SingleJumpHeight;  // retail default: 0.15f (@ 0x83f248d0)
extern const float SingleJumpGravity;  // retail default: -29.0f (@ 0x83f248d4)
extern const float ContinuousJump01Height;  // retail default: 0.15f (@ 0x83f248d8)
extern const float ContinuousJump01Gravity;  // retail default: -29.0f (@ 0x83f248dc)
extern const float ContinuousJump02Height;  // retail default: 0.15f (@ 0x83f248e0)
extern const float ContinuousJump02Gravity;  // retail default: -29.0f (@ 0x83f248e4)
}  // namespace NpcHyliaZeldaAdultDefaults

pp::VisitResult NpcHyliaZeldaAdult::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, NpcHyliaZeldaAdultKeys::Key, m##Key, &NpcHyliaZeldaAdult::m##Key##Override, \
                             Index, NpcHyliaZeldaAdultDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NpcHyliaZeldaAdult, ExecuteSpecialAction01Condition, 0);
    VISIT_FIELD(NpcHyliaZeldaAdult, ExecuteSpecialAction02Condition, 1);
    VISIT_FIELD(NpcHyliaZeldaAdult, ExecuteSpecialAction03Condition, 2);
    VISIT_FIELD(NpcHyliaZeldaAdult, ExecuteSpecialAction04Condition, 3);
    VISIT_FIELD(NpcHyliaZeldaAdult, ExecuteSpecialAction05Condition, 4);
    VISIT_FIELD(NpcHyliaZeldaAdult, ExecuteSpecialAction06Condition, 5);
    VISIT_FIELD(NpcHyliaZeldaAdult, ExecuteSpecialAction07Condition, 6);
    VISIT_FIELD(NpcHyliaZeldaAdult, ExecuteSpecialAction08Condition, 7);
    VISIT_FIELD(NpcHyliaZeldaAdult, ExecuteSpecialAction09Condition, 8);
    VISIT_FIELD(NpcHyliaZeldaAdult, ExecuteSpecialAction10Condition, 9);
    VISIT_FIELD(NpcHyliaZeldaAdult, DashStartThreshold, 10);
    VISIT_FIELD(NpcHyliaZeldaAdult, DashContinueThreshold, 11);
    VISIT_FIELD(NpcHyliaZeldaAdult, ReachDistanceToRatePos, 12);
    VISIT_FIELD(NpcHyliaZeldaAdult, WindSpeedWhenUseMagic, 13);
    VISIT_FIELD(NpcHyliaZeldaAdult, SingleJumpHeight, 14);
    VISIT_FIELD(NpcHyliaZeldaAdult, SingleJumpGravity, 15);
    VISIT_FIELD(NpcHyliaZeldaAdult, ContinuousJump01Height, 16);
    VISIT_FIELD(NpcHyliaZeldaAdult, ContinuousJump01Gravity, 17);
    VISIT_FIELD(NpcHyliaZeldaAdult, ContinuousJump02Height, 18);
    VISIT_FIELD(NpcHyliaZeldaAdult, ContinuousJump02Gravity, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
