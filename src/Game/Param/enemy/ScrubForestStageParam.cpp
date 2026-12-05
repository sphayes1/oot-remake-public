#include "game/param/enemy/ScrubForestStageParam.h"
#include "pp/ppRegistrationRecord.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::ScrubForestStageParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
template <> __attribute__((visibility("hidden"))) unsigned char ParamTypeSlot<game::enemy::ScrubForestStageParam>::storage[sizeof(ParamTypeSlot<game::enemy::ScrubForestStageParam>::Descriptor)];
template <> __attribute__((visibility("hidden"))) long long ParamTypeSlot<game::enemy::ScrubForestStageParam>::guard;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ScrubForestStageParamKeys {
inline constexpr char RotStartAngle[] = "RotStartAngle";
inline constexpr char RotReachAngle[] = "RotReachAngle";
inline constexpr char ApproachPlayerDist[] = "ApproachPlayerDist";
inline constexpr char AngleSpeed[] = "AngleSpeed";
inline constexpr char HideDist[] = "HideDist";
inline constexpr char EventStartLookAroundFrame[] = "EventStartLookAroundFrame";
inline constexpr char RandFrameUntilApprove[] = "RandFrameUntilApprove";
inline constexpr char FrameUntilDisapprove[] = "FrameUntilDisapprove";
inline constexpr char RandFrameUntilDisapprove[] = "RandFrameUntilDisapprove";
inline constexpr char WaitFrame[] = "WaitFrame";
inline constexpr char WaitFrameOffset[] = "WaitFrameOffset";
inline constexpr char ShootPosOffsetChild[] = "ShootPosOffsetChild";
inline constexpr char ShootPosOffsetAdult[] = "ShootPosOffsetAdult";
inline constexpr char SideWalkMinDist[] = "SideWalkMinDist";
inline constexpr char SideWalkMaxDist[] = "SideWalkMaxDist";
inline constexpr char UntilApproachElderFrame[] = "UntilApproachElderFrame";
inline constexpr char UntilApproachElderFrameRandom[] = "UntilApproachElderFrameRandom";
inline constexpr char UntilHappyFrame[] = "UntilHappyFrame";
inline constexpr char UntilHappyFrameRandom[] = "UntilHappyFrameRandom";
}  // namespace ScrubForestStageParamKeys

namespace __attribute__((visibility("hidden"))) ScrubForestStageParamDefaults {
extern const float RotStartAngle;  // retail default: 0.0f (@ 0x83f23c84)
extern const float RotReachAngle;  // retail default: 0.0f (@ 0x83f23c88)
extern const float ApproachPlayerDist;  // retail default: 5.0f (@ 0x83f23c8c)
extern const float AngleSpeed;  // retail default: 0.0f (@ 0x83f23c90)
extern const float HideDist;  // retail default: 0.0f (@ 0x83f23c94)
extern const float EventStartLookAroundFrame;  // retail default: 180.0f (@ 0x83f23c98)
extern const float RandFrameUntilApprove;  // retail default: 60.0f (@ 0x83f23c9c)
extern const float FrameUntilDisapprove;  // retail default: 0.0f (@ 0x83f23ca0)
extern const float RandFrameUntilDisapprove;  // retail default: 60.0f (@ 0x83f23ca4)
extern const float WaitFrame;  // retail default: 0.0f (@ 0x83f23ca8)
extern const float WaitFrameOffset;  // retail default: 0.0f (@ 0x83f23cac)
extern const sead::Vector3f ShootPosOffsetChild;
extern const sead::Vector3f ShootPosOffsetAdult;
extern const float SideWalkMinDist;  // retail default: 0.0f (@ 0x83f23cc8)
extern const float SideWalkMaxDist;  // retail default: 0.0f (@ 0x83f23ccc)
extern const float UntilApproachElderFrame;  // retail default: 600.0f (@ 0x83f23cd0)
extern const float UntilApproachElderFrameRandom;  // retail default: 0.0f (@ 0x83f23cd4)
extern const float UntilHappyFrame;  // retail default: 0.0f (@ 0x83f23cd8)
extern const float UntilHappyFrameRandom;  // retail default: 0.0f (@ 0x83f23cdc)
}  // namespace ScrubForestStageParamDefaults

pp::VisitResult ScrubForestStageParam::vfn_18(pp::ParamVisitor& visitor) {
    pp::Registration field;
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, field, this, ScrubForestStageParamKeys::Key, m##Key, &ScrubForestStageParam::m##Key##Override, \
                             Index, ScrubForestStageParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ScrubForestStageParam, RotStartAngle, 0);
    VISIT_FIELD(ScrubForestStageParam, RotReachAngle, 1);
    VISIT_FIELD(ScrubForestStageParam, ApproachPlayerDist, 2);
    VISIT_FIELD(ScrubForestStageParam, AngleSpeed, 3);
    VISIT_FIELD(ScrubForestStageParam, HideDist, 4);
    VISIT_FIELD(ScrubForestStageParam, EventStartLookAroundFrame, 5);
    VISIT_FIELD(ScrubForestStageParam, RandFrameUntilApprove, 6);
    VISIT_FIELD(ScrubForestStageParam, FrameUntilDisapprove, 7);
    VISIT_FIELD(ScrubForestStageParam, RandFrameUntilDisapprove, 8);
    VISIT_FIELD(ScrubForestStageParam, WaitFrame, 9);
    VISIT_FIELD(ScrubForestStageParam, WaitFrameOffset, 10);
    VISIT_FIELD(ScrubForestStageParam, ShootPosOffsetChild, 11);
    VISIT_FIELD(ScrubForestStageParam, ShootPosOffsetAdult, 12);
    VISIT_FIELD(ScrubForestStageParam, SideWalkMinDist, 13);
    VISIT_FIELD(ScrubForestStageParam, SideWalkMaxDist, 14);
    VISIT_FIELD(ScrubForestStageParam, UntilApproachElderFrame, 15);
    VISIT_FIELD(ScrubForestStageParam, UntilApproachElderFrameRandom, 16);
    VISIT_FIELD(ScrubForestStageParam, UntilHappyFrame, 17);
    VISIT_FIELD(ScrubForestStageParam, UntilHappyFrameRandom, 18);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
