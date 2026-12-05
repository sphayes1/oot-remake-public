#include "game/param/animal/KokkoParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::animal::KokkoParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) KokkoParamKeys {
inline constexpr char AlertedDistance[] = "AlertedDistance";
inline constexpr char IsChangeInitPos[] = "IsChangeInitPos";
inline constexpr char IsKokko[] = "IsKokko";
inline constexpr char AngryEventName[] = "AngryEventName";
inline constexpr char AngryRaidActorName[] = "AngryRaidActorName";
inline constexpr char AngryFrame[] = "AngryFrame";
inline constexpr char AngryRaidActorShootInterval[] = "AngryRaidActorShootInterval";
inline constexpr char AngryRaidActorRandomOffsetMax[] = "AngryRaidActorRandomOffsetMax";
inline constexpr char AngryRaidActorInitialVelocity[] = "AngryRaidActorInitialVelocity";
inline constexpr char IsOpenTheDoor[] = "IsOpenTheDoor";
inline constexpr char DrownTime[] = "DrownTime";
inline constexpr char DrownJumpCountMax[] = "DrownJumpCountMax";
inline constexpr char DrownJumpSpeed[] = "DrownJumpSpeed";
inline constexpr char DrownJumpHeight[] = "DrownJumpHeight";
inline constexpr char TimeToForceReturnHome[] = "TimeToForceReturnHome";
inline constexpr char IsCheckFrontWall[] = "IsCheckFrontWall";
}  // namespace KokkoParamKeys

namespace __attribute__((visibility("hidden"))) KokkoParamDefaults {
extern const float AlertedDistance;  // retail default: 6.0f (@ 0x83f21fb8)
extern const bool IsChangeInitPos;  // retail default: false (@ 0x83f21fbc)
extern const bool IsKokko;  // retail default: false (@ 0x83f21fbd)
extern const sead::SafeString AngryEventName;
extern const sead::SafeString AngryRaidActorName;
extern const float AngryFrame;  // retail default: 600.0f (@ 0x83f21fc0)
extern const float AngryRaidActorShootInterval;  // retail default: 8.0f (@ 0x83f21fc4)
extern const float AngryRaidActorRandomOffsetMax;  // retail default: 2.0f (@ 0x83f21fc8)
extern const float AngryRaidActorInitialVelocity;  // retail default: 12.6f (@ 0x83f21fcc)
extern const bool IsOpenTheDoor;  // retail default: false (@ 0x83f21fd0)
extern const float DrownTime;  // retail default: 0.5f (@ 0x83f21fd4)
extern const int DrownJumpCountMax;  // retail default: 3 (@ 0x83f21fd8)
extern const float DrownJumpSpeed;  // retail default: 5.0f (@ 0x83f21fdc)
extern const float DrownJumpHeight;  // retail default: 0.5f (@ 0x83f21fe0)
extern const float TimeToForceReturnHome;  // retail default: 10.0f (@ 0x83f21fe4)
extern const bool IsCheckFrontWall;  // retail default: true (@ 0x83f21fe8)
}  // namespace KokkoParamDefaults

pp::VisitResult KokkoParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP((Index) - 1, visitor.field<Owner>(this, KokkoParamKeys::Key, m##Key, &KokkoParam::m##Key##Override, \
                             Index, KokkoParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(KokkoParam, AlertedDistance, 1);
    VISIT_FIELD(KokkoParam, IsChangeInitPos, 2);
    VISIT_FIELD(KokkoParam, IsKokko, 3);
    VISIT_FIELD(KokkoParam, AngryEventName, 4);
    VISIT_FIELD(KokkoParam, AngryRaidActorName, 5);
    VISIT_FIELD(KokkoParam, AngryFrame, 6);
    VISIT_FIELD(KokkoParam, AngryRaidActorShootInterval, 7);
    VISIT_FIELD(KokkoParam, AngryRaidActorRandomOffsetMax, 8);
    VISIT_FIELD(KokkoParam, AngryRaidActorInitialVelocity, 9);
    VISIT_FIELD(KokkoParam, IsOpenTheDoor, 10);
    VISIT_FIELD(KokkoParam, DrownTime, 11);
    VISIT_FIELD(KokkoParam, DrownJumpCountMax, 12);
    VISIT_FIELD(KokkoParam, DrownJumpSpeed, 13);
    VISIT_FIELD(KokkoParam, DrownJumpHeight, 14);
    VISIT_FIELD(KokkoParam, TimeToForceReturnHome, 15);
    VISIT_FIELD(KokkoParam, IsCheckFrontWall, 16);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::animal
