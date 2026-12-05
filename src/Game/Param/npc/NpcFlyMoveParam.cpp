#include "game/param/npc/NpcFlyMoveParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::NpcFlyMoveParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) NpcFlyMoveParamKeys {
inline constexpr char Action1Height[] = "Action1Height";
inline constexpr char Action1Frame[] = "Action1Frame";
inline constexpr char Action1WaitDist[] = "Action1WaitDist";
inline constexpr char Action1IsSkipStart[] = "Action1IsSkipStart";
inline constexpr char Action2Height[] = "Action2Height";
inline constexpr char Action2Frame[] = "Action2Frame";
inline constexpr char Action2WaitDist[] = "Action2WaitDist";
inline constexpr char Action2IsSkipStart[] = "Action2IsSkipStart";
inline constexpr char Action3Height[] = "Action3Height";
inline constexpr char Action3Frame[] = "Action3Frame";
inline constexpr char Action3WaitDist[] = "Action3WaitDist";
inline constexpr char Action3IsSkipStart[] = "Action3IsSkipStart";
inline constexpr char Action4Height[] = "Action4Height";
inline constexpr char Action4Frame[] = "Action4Frame";
inline constexpr char Action4WaitDist[] = "Action4WaitDist";
inline constexpr char Action4IsSkipStart[] = "Action4IsSkipStart";
inline constexpr char ClampVerticalImpulse[] = "ClampVerticalImpulse";
inline constexpr char TakeOffWaitAS[] = "TakeOffWaitAS";
inline constexpr char ApproachRate[] = "ApproachRate";
inline constexpr char FlyingSpeed[] = "FlyingSpeed";
inline constexpr char FlyingApproachToTargetDirRate[] = "FlyingApproachToTargetDirRate";
inline constexpr char ApproachToTargetDirMaxRotSpeed[] = "ApproachToTargetDirMaxRotSpeed";
}  // namespace NpcFlyMoveParamKeys

namespace __attribute__((visibility("hidden"))) NpcFlyMoveParamDefaults {
extern const float Action1Height;  // retail default: 5.0f (@ 0x83f247c4)
extern const float Action1Frame;  // retail default: 30.0f (@ 0x83f247c8)
extern const float Action1WaitDist;  // retail default: 3.0f (@ 0x83f247cc)
extern const bool Action1IsSkipStart;  // retail default: true (@ 0x83f247d0)
extern const float Action2Height;  // retail default: 5.0f (@ 0x83f247d4)
extern const float Action2Frame;  // retail default: 30.0f (@ 0x83f247d8)
extern const float Action2WaitDist;  // retail default: 3.0f (@ 0x83f247dc)
extern const bool Action2IsSkipStart;  // retail default: true (@ 0x83f247e0)
extern const float Action3Height;  // retail default: 5.0f (@ 0x83f247e4)
extern const float Action3Frame;  // retail default: 30.0f (@ 0x83f247e8)
extern const float Action3WaitDist;  // retail default: 3.0f (@ 0x83f247ec)
extern const bool Action3IsSkipStart;  // retail default: true (@ 0x83f247f0)
extern const float Action4Height;  // retail default: 5.0f (@ 0x83f247f4)
extern const float Action4Frame;  // retail default: 30.0f (@ 0x83f247f8)
extern const float Action4WaitDist;  // retail default: 3.0f (@ 0x83f247fc)
extern const bool Action4IsSkipStart;  // retail default: true (@ 0x83f24800)
extern const float ClampVerticalImpulse;  // retail default: 3.0f (@ 0x83f24804)
extern const sead::SafeString TakeOffWaitAS;
extern const float ApproachRate;  // retail default: 0.04f (@ 0x83f24808)
extern const float FlyingSpeed;  // retail default: 12.5f (@ 0x83f2480c)
extern const float FlyingApproachToTargetDirRate;  // retail default: 0.15f (@ 0x83f24810)
extern const float ApproachToTargetDirMaxRotSpeed;  // retail default: 3.0f (@ 0x83f24814)
}  // namespace NpcFlyMoveParamDefaults

pp::VisitResult NpcFlyMoveParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, NpcFlyMoveParamKeys::Key, m##Key, &NpcFlyMoveParam::m##Key##Override, \
                             Index, NpcFlyMoveParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NpcFlyMoveParam, Action1Height, 0);
    VISIT_FIELD(NpcFlyMoveParam, Action1Frame, 1);
    VISIT_FIELD(NpcFlyMoveParam, Action1WaitDist, 2);
    VISIT_FIELD(NpcFlyMoveParam, Action1IsSkipStart, 3);
    VISIT_FIELD(NpcFlyMoveParam, Action2Height, 4);
    VISIT_FIELD(NpcFlyMoveParam, Action2Frame, 5);
    VISIT_FIELD(NpcFlyMoveParam, Action2WaitDist, 6);
    VISIT_FIELD(NpcFlyMoveParam, Action2IsSkipStart, 7);
    VISIT_FIELD(NpcFlyMoveParam, Action3Height, 8);
    VISIT_FIELD(NpcFlyMoveParam, Action3Frame, 9);
    VISIT_FIELD(NpcFlyMoveParam, Action3WaitDist, 10);
    VISIT_FIELD(NpcFlyMoveParam, Action3IsSkipStart, 11);
    VISIT_FIELD(NpcFlyMoveParam, Action4Height, 12);
    VISIT_FIELD(NpcFlyMoveParam, Action4Frame, 13);
    VISIT_FIELD(NpcFlyMoveParam, Action4WaitDist, 14);
    VISIT_FIELD(NpcFlyMoveParam, Action4IsSkipStart, 15);
    VISIT_FIELD(NpcFlyMoveParam, ClampVerticalImpulse, 16);
    VISIT_FIELD(NpcFlyMoveParam, TakeOffWaitAS, 17);
    VISIT_FIELD(NpcFlyMoveParam, ApproachRate, 18);
    VISIT_FIELD(NpcFlyMoveParam, FlyingSpeed, 19);
    VISIT_FIELD(NpcFlyMoveParam, FlyingApproachToTargetDirRate, 20);
    VISIT_FIELD(NpcFlyMoveParam, ApproachToTargetDirMaxRotSpeed, 21);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
