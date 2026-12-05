#include "game/param/enemy/PoeBigParam.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::PoeBigParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Angle>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) PoeBigParamKeys {
inline constexpr char MaxMoveSpeed[] = "MaxMoveSpeed";
inline constexpr char MinMoveSpeed[] = "MinMoveSpeed";
inline constexpr char MoveSpeedCorrectFrame[] = "MoveSpeedCorrectFrame";
inline constexpr char MaxLeanAngle[] = "MaxLeanAngle";
inline constexpr char MoveLandHeight[] = "MoveLandHeight";
inline constexpr char MoveLandAnimFrame[] = "MoveLandAnimFrame";
inline constexpr char MoveLeanMaxAngle[] = "MoveLeanMaxAngle";
inline constexpr char MoveLeanMaxAngleAtCurveMove[] = "MoveLeanMaxAngleAtCurveMove";
inline constexpr char MoveMaxLeanAngle[] = "MoveMaxLeanAngle";
inline constexpr char MoveLeanApproachRate[] = "MoveLeanApproachRate";
inline constexpr char MoveVerticalToRailRate[] = "MoveVerticalToRailRate";
inline constexpr char MoveVerticalToRailRateAtCorve[] = "MoveVerticalToRailRateAtCorve";
inline constexpr char CurveMoveStartClearNum[] = "CurveMoveStartClearNum";
}  // namespace PoeBigParamKeys

namespace __attribute__((visibility("hidden"))) PoeBigParamDefaults {
extern const float MaxMoveSpeed;  // retail default: 16.0f (@ 0x83f1e700)
extern const float MinMoveSpeed;  // retail default: 12.0f (@ 0x83f1e704)
extern const float MoveSpeedCorrectFrame;  // retail default: 60.0f (@ 0x83f1e708)
extern const float MaxLeanAngle;  // retail default: 15.0f (@ 0x83f1e70c)
extern const float MoveLandHeight;  // retail default: 0.1f (@ 0x83f1e710)
extern const float MoveLandAnimFrame;  // retail default: 10.0f (@ 0x83f1e714)
extern const pp::Angle MoveLeanMaxAngle;
extern const pp::Angle MoveLeanMaxAngleAtCurveMove;
extern const float MoveMaxLeanAngle;  // retail default: 1.0f (@ 0x83f1e720)
extern const float MoveLeanApproachRate;  // retail default: 0.14f (@ 0x83f1e724)
extern const float MoveVerticalToRailRate;  // retail default: 1.0f (@ 0x83f1e728)
extern const float MoveVerticalToRailRateAtCorve;  // retail default: 0.1f (@ 0x83f1e72c)
extern const int CurveMoveStartClearNum;  // retail default: 1 (@ 0x83f1e730)
}  // namespace PoeBigParamDefaults

pp::VisitResult PoeBigParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 1)>(visitor, this, PoeBigParamKeys::Key, m##Key, &PoeBigParam::m##Key##Override, \
                             Index, PoeBigParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PoeBigParam, MaxMoveSpeed, 1);
    VISIT_FIELD(PoeBigParam, MinMoveSpeed, 2);
    VISIT_FIELD(PoeBigParam, MoveSpeedCorrectFrame, 3);
    VISIT_FIELD(PoeBigParam, MaxLeanAngle, 4);
    VISIT_FIELD(PoeBigParam, MoveLandHeight, 5);
    VISIT_FIELD(PoeBigParam, MoveLandAnimFrame, 6);
    VISIT_FIELD(PoeBigParam, MoveLeanMaxAngle, 7);
    VISIT_FIELD(PoeBigParam, MoveLeanMaxAngleAtCurveMove, 8);
    VISIT_FIELD(PoeBigParam, MoveMaxLeanAngle, 9);
    VISIT_FIELD(PoeBigParam, MoveLeanApproachRate, 10);
    VISIT_FIELD(PoeBigParam, MoveVerticalToRailRate, 11);
    VISIT_FIELD(PoeBigParam, MoveVerticalToRailRateAtCorve, 12);
    VISIT_FIELD(PoeBigParam, CurveMoveStartClearNum, 13);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
