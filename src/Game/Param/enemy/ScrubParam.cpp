#include "game/param/enemy/ScrubParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::ScrubParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::ScrubParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ScrubParamKeys {
inline constexpr char DisappearRange[] = "DisappearRange";
inline constexpr char AppearRange[] = "AppearRange";
inline constexpr char BeforeAttackWaitFrame[] = "BeforeAttackWaitFrame";
inline constexpr char AfterAttackWaitFrame[] = "AfterAttackWaitFrame";
inline constexpr char LerpSpeed[] = "LerpSpeed";
inline constexpr char RotateSpeed[] = "RotateSpeed";
inline constexpr char EscapeSpeed[] = "EscapeSpeed";
inline constexpr char EscapeAngleSpeed[] = "EscapeAngleSpeed";
inline constexpr char SearchFromHideFrame[] = "SearchFromHideFrame";
inline constexpr char SearchFromHideRandomFrame[] = "SearchFromHideRandomFrame";
inline constexpr char ReactionHideFrame[] = "ReactionHideFrame";
inline constexpr char AfterEscapeHideFrame[] = "AfterEscapeHideFrame";
inline constexpr char BulletSpeed[] = "BulletSpeed";
inline constexpr char RunAwayEventSuccessFrame[] = "RunAwayEventSuccessFrame";
inline constexpr char DisableAttentionDist[] = "DisableAttentionDist";
inline constexpr char DisableAttentionAngle[] = "DisableAttentionAngle";
inline constexpr char GiveUpJumpHeight[] = "GiveUpJumpHeight";
inline constexpr char EscapeMessageID[] = "EscapeMessageID";
inline constexpr char EscapeMessageDispFrame[] = "EscapeMessageDispFrame";
inline constexpr char TerrorMessageID[] = "TerrorMessageID";
inline constexpr char TerrorMessageDispFrame[] = "TerrorMessageDispFrame";
inline constexpr char WalkSpeed[] = "WalkSpeed";
inline constexpr char OtherLookPosOffsetDisappear[] = "OtherLookPosOffsetDisappear";
inline constexpr char OtherLookPosOffsetHeadAppear[] = "OtherLookPosOffsetHeadAppear";
inline constexpr char OtherLookPosOffsetAppear[] = "OtherLookPosOffsetAppear";
inline constexpr char OtherLookPosOffsetLerpRate[] = "OtherLookPosOffsetLerpRate";
inline constexpr char LockOnPosOffsetDisappear[] = "LockOnPosOffsetDisappear";
inline constexpr char LockOnPosOffsetHeadAppear[] = "LockOnPosOffsetHeadAppear";
inline constexpr char LockOnPosOffsetAppear[] = "LockOnPosOffsetAppear";
inline constexpr char LockOnPosOffsetLerpRate[] = "LockOnPosOffsetLerpRate";
inline constexpr char ShootableCheckDist[] = "ShootableCheckDist";
inline constexpr char ShootableCheckAngle[] = "ShootableCheckAngle";
}  // namespace ScrubParamKeys

namespace __attribute__((visibility("hidden"))) ScrubParamDefaults {
extern const float DisappearRange;  // retail default: 4.0f (@ 0x83f23cf0)
extern const float AppearRange;  // retail default: 5.0f (@ 0x83f23cf4)
extern const float BeforeAttackWaitFrame;  // retail default: 0.0f (@ 0x83f23cf8)
extern const float AfterAttackWaitFrame;  // retail default: 0.0f (@ 0x83f23cfc)
extern const float LerpSpeed;  // retail default: 0.2f (@ 0x83f23d00)
extern const float RotateSpeed;  // retail default: 0.0f (@ 0x83f23d04)
extern const float EscapeSpeed;  // retail default: 0.0f (@ 0x83f23d08)
extern const float EscapeAngleSpeed;  // retail default: 2.0f (@ 0x83f23d0c)
extern const float SearchFromHideFrame;  // retail default: 0.0f (@ 0x83f23d10)
extern const float SearchFromHideRandomFrame;  // retail default: 0.0f (@ 0x83f23d14)
extern const float ReactionHideFrame;  // retail default: 180.0f (@ 0x83f23d18)
extern const float AfterEscapeHideFrame;  // retail default: 180.0f (@ 0x83f23d1c)
extern const float BulletSpeed;  // retail default: 8.0f (@ 0x83f23d20)
extern const float RunAwayEventSuccessFrame;  // retail default: 30.0f (@ 0x83f23d24)
extern const float DisableAttentionDist;  // retail default: 0.05f (@ 0x83f23d28)
extern const float DisableAttentionAngle;  // retail default: 0.0f (@ 0x83f23d2c)
extern const float GiveUpJumpHeight;  // retail default: 0.0f (@ 0x83f23d30)
extern const sead::SafeString EscapeMessageID;
extern const float EscapeMessageDispFrame;  // retail default: 0.0f (@ 0x83f23d34)
extern const sead::SafeString TerrorMessageID;
extern const float TerrorMessageDispFrame;  // retail default: 0.0f (@ 0x83f23d38)
extern const float WalkSpeed;  // retail default: 0.0f (@ 0x83f23d3c)
extern const sead::Vector3f OtherLookPosOffsetDisappear;
extern const sead::Vector3f OtherLookPosOffsetHeadAppear;
extern const sead::Vector3f OtherLookPosOffsetAppear;
extern const float OtherLookPosOffsetLerpRate;  // retail default: 0.0f (@ 0x83f23d64)
extern const sead::Vector3f LockOnPosOffsetDisappear;
extern const sead::Vector3f LockOnPosOffsetHeadAppear;
extern const sead::Vector3f LockOnPosOffsetAppear;
extern const float LockOnPosOffsetLerpRate;  // retail default: 0.0f (@ 0x83f23d8c)
extern const float ShootableCheckDist;  // retail default: 0.0f (@ 0x83f23d90)
extern const float ShootableCheckAngle;  // retail default: 0.0f (@ 0x83f23d94)
}  // namespace ScrubParamDefaults

pp::VisitResult ScrubParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ScrubParamKeys::Key, m##Key, &ScrubParam::m##Key##Override, \
                             Index, ScrubParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ScrubParam, DisappearRange, 0);
    VISIT_FIELD(ScrubParam, AppearRange, 1);
    VISIT_FIELD(ScrubParam, BeforeAttackWaitFrame, 2);
    VISIT_FIELD(ScrubParam, AfterAttackWaitFrame, 3);
    VISIT_FIELD(ScrubParam, LerpSpeed, 4);
    VISIT_FIELD(ScrubParam, RotateSpeed, 5);
    VISIT_FIELD(ScrubParam, EscapeSpeed, 6);
    VISIT_FIELD(ScrubParam, EscapeAngleSpeed, 7);
    VISIT_FIELD(ScrubParam, SearchFromHideFrame, 8);
    VISIT_FIELD(ScrubParam, SearchFromHideRandomFrame, 9);
    VISIT_FIELD(ScrubParam, ReactionHideFrame, 10);
    VISIT_FIELD(ScrubParam, AfterEscapeHideFrame, 11);
    VISIT_FIELD(ScrubParam, BulletSpeed, 12);
    VISIT_FIELD(ScrubParam, RunAwayEventSuccessFrame, 13);
    VISIT_FIELD(ScrubParam, DisableAttentionDist, 14);
    VISIT_FIELD(ScrubParam, DisableAttentionAngle, 15);
    VISIT_FIELD(ScrubParam, GiveUpJumpHeight, 16);
    VISIT_FIELD(ScrubParam, EscapeMessageID, 17);
    VISIT_FIELD(ScrubParam, EscapeMessageDispFrame, 18);
    VISIT_FIELD(ScrubParam, TerrorMessageID, 19);
    VISIT_FIELD(ScrubParam, TerrorMessageDispFrame, 20);
    VISIT_FIELD(ScrubParam, WalkSpeed, 21);
    VISIT_FIELD(ScrubParam, OtherLookPosOffsetDisappear, 22);
    VISIT_FIELD(ScrubParam, OtherLookPosOffsetHeadAppear, 23);
    VISIT_FIELD(ScrubParam, OtherLookPosOffsetAppear, 24);
    VISIT_FIELD(ScrubParam, OtherLookPosOffsetLerpRate, 25);
    VISIT_FIELD(ScrubParam, LockOnPosOffsetDisappear, 26);
    VISIT_FIELD(ScrubParam, LockOnPosOffsetHeadAppear, 27);
    VISIT_FIELD(ScrubParam, LockOnPosOffsetAppear, 28);
    VISIT_FIELD(ScrubParam, LockOnPosOffsetLerpRate, 29);
    VISIT_FIELD(ScrubParam, ShootableCheckDist, 30);
    VISIT_FIELD(ScrubParam, ShootableCheckAngle, 31);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
