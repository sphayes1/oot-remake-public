#include "game/param/enemy/FreezardParam.h"
#include "pp/ppFieldRegistration.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::FreezardParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
template <> __attribute__((visibility("hidden"))) unsigned char ParamTypeSlot<game::enemy::FreezardParam>::storage[sizeof(ParamTypeSlot<game::enemy::FreezardParam>::Descriptor)];
template <> __attribute__((visibility("hidden"))) long long ParamTypeSlot<game::enemy::FreezardParam>::guard;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) FreezardParamKeys {
inline constexpr char PreLaunchTimeFrame[] = "PreLaunchTimeFrame";
inline constexpr char PreAttackTimeFrame[] = "PreAttackTimeFrame";
inline constexpr char BreathEmitInterval[] = "BreathEmitInterval";
inline constexpr char ApproachFrame[] = "ApproachFrame";
inline constexpr char KeepTime[] = "KeepTime";
inline constexpr char BreathMaxLength[] = "BreathMaxLength";
inline constexpr char BreathMinWidth[] = "BreathMinWidth";
inline constexpr char BreathMaxWidth[] = "BreathMaxWidth";
inline constexpr char BreathAtkRadius[] = "BreathAtkRadius";
inline constexpr char RotateTimeBeforeMove[] = "RotateTimeBeforeMove";
inline constexpr char MoveTime[] = "MoveTime";
inline constexpr char RotateTimeBeforeLaunch[] = "RotateTimeBeforeLaunch";
inline constexpr char ReAppearTime[] = "ReAppearTime";
inline constexpr char RotateTimeBeforeLaunchFixed[] = "RotateTimeBeforeLaunchFixed";
inline constexpr char EnableAtAngleToTarget[] = "EnableAtAngleToTarget";
inline constexpr char EnableAtSpeed[] = "EnableAtSpeed";
inline constexpr char SearchHeightMin[] = "SearchHeightMin";
inline constexpr char SearchHeightMax[] = "SearchHeightMax";
inline constexpr char TargetHittableDistance[] = "TargetHittableDistance";
}  // namespace FreezardParamKeys

namespace __attribute__((visibility("hidden"))) FreezardParamDefaults {
extern const float PreLaunchTimeFrame;  // retail default: 90.0f (@ 0x83f232b0)
extern const float PreAttackTimeFrame;  // retail default: 60.0f (@ 0x83f232b4)
extern const float BreathEmitInterval;  // retail default: 15.0f (@ 0x83f232b8)
extern const float ApproachFrame;  // retail default: 30.0f (@ 0x83f232bc)
extern const float KeepTime;  // retail default: 180.0f (@ 0x83f232c0)
extern const float BreathMaxLength;  // retail default: 6.0f (@ 0x83f232c4)
extern const float BreathMinWidth;  // retail default: 0.0f (@ 0x83f232c8)
extern const float BreathMaxWidth;  // retail default: 0.5f (@ 0x83f232cc)
extern const float BreathAtkRadius;  // retail default: 0.0f (@ 0x83f232d0)
extern const float RotateTimeBeforeMove;  // retail default: 60.0f (@ 0x83f232d4)
extern const float MoveTime;  // retail default: 240.0f (@ 0x83f232d8)
extern const float RotateTimeBeforeLaunch;  // retail default: 90.0f (@ 0x83f232dc)
extern const float ReAppearTime;  // retail default: 120.0f (@ 0x83f232e0)
extern const float RotateTimeBeforeLaunchFixed;  // retail default: 600.0f (@ 0x83f232e4)
extern const float EnableAtAngleToTarget;  // retail default: 60.0f (@ 0x83f232e8)
extern const float EnableAtSpeed;  // retail default: 3.0f (@ 0x83f232ec)
extern const float SearchHeightMin;  // retail default: -1.0f (@ 0x83f232f0)
extern const float SearchHeightMax;  // retail default: 3.0f (@ 0x83f232f4)
extern const float TargetHittableDistance;  // retail default: 2.6f (@ 0x83f232f8)
}  // namespace FreezardParamDefaults

pp::VisitResult FreezardParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitFieldRegistration<Owner, (Index == 0)>(visitor, this, FreezardParamKeys::Key, m##Key, &FreezardParam::m##Key##Override, \
                             Index, FreezardParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FreezardParam, PreLaunchTimeFrame, 0);
    VISIT_FIELD(FreezardParam, PreAttackTimeFrame, 1);
    VISIT_FIELD(FreezardParam, BreathEmitInterval, 2);
    VISIT_FIELD(FreezardParam, ApproachFrame, 3);
    VISIT_FIELD(FreezardParam, KeepTime, 4);
    VISIT_FIELD(FreezardParam, BreathMaxLength, 5);
    VISIT_FIELD(FreezardParam, BreathMinWidth, 6);
    VISIT_FIELD(FreezardParam, BreathMaxWidth, 7);
    VISIT_FIELD(FreezardParam, BreathAtkRadius, 8);
    VISIT_FIELD(FreezardParam, RotateTimeBeforeMove, 9);
    VISIT_FIELD(FreezardParam, MoveTime, 10);
    VISIT_FIELD(FreezardParam, RotateTimeBeforeLaunch, 11);
    VISIT_FIELD(FreezardParam, ReAppearTime, 12);
    VISIT_FIELD(FreezardParam, RotateTimeBeforeLaunchFixed, 13);
    VISIT_FIELD(FreezardParam, EnableAtAngleToTarget, 14);
    VISIT_FIELD(FreezardParam, EnableAtSpeed, 15);
    VISIT_FIELD(FreezardParam, SearchHeightMin, 16);
    VISIT_FIELD(FreezardParam, SearchHeightMax, 17);
    VISIT_FIELD(FreezardParam, TargetHittableDistance, 18);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
