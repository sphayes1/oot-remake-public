#include "game/param/component/ActorPositionCalculatorParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::component::ActorPositionCalculatorParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::ActorPositionCalculatorParamNaviHintCameraLookAtTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ActorPositionCalculatorParamKeys {
inline constexpr char OtherActorLookPosBone[] = "OtherActorLookPosBone";
inline constexpr char OtherActorLookPosOffset[] = "OtherActorLookPosOffset";
inline constexpr char OtherActorLookPosYOffset[] = "OtherActorLookPosYOffset";
inline constexpr char CursorNoticeIconBasePosBone[] = "CursorNoticeIconBasePosBone";
inline constexpr char CursorNoticeIconBasePosOffset[] = "CursorNoticeIconBasePosOffset";
inline constexpr char CursorYOffset[] = "CursorYOffset";
inline constexpr char NoticeIconYOffset[] = "NoticeIconYOffset";
inline constexpr char AttackPosBone[] = "AttackPosBone";
inline constexpr char AttackPosOffset[] = "AttackPosOffset";
inline constexpr char LockOnCameraLookPosBone[] = "LockOnCameraLookPosBone";
inline constexpr char LockOnCameraLookPosOffset[] = "LockOnCameraLookPosOffset";
inline constexpr char BowLockOnCameraLookPosBone[] = "BowLockOnCameraLookPosBone";
inline constexpr char BowLockOnCameraLookPosOffset[] = "BowLockOnCameraLookPosOffset";
inline constexpr char IsDispLockOnCursorFromBottom[] = "IsDispLockOnCursorFromBottom";
inline constexpr char PlayerAttackTargetPosBone[] = "PlayerAttackTargetPosBone";
inline constexpr char PlayerAttackTargetPosOffset[] = "PlayerAttackTargetPosOffset";
inline constexpr char PlayerAttackTargetPosDepth[] = "PlayerAttackTargetPosDepth";
inline constexpr char AttackObstructCheckPosBone[] = "AttackObstructCheckPosBone";
inline constexpr char AttackObstructCheckPosOffset[] = "AttackObstructCheckPosOffset";
inline constexpr char AttackObstructCheckPosUseLook[] = "AttackObstructCheckPosUseLook";
inline constexpr char IsAttentionPosForceEdit[] = "IsAttentionPosForceEdit";
inline constexpr char AttentionPosBone[] = "AttentionPosBone";
inline constexpr char AttentionPosOffset[] = "AttentionPosOffset";
inline constexpr char AttentionPosRotate[] = "AttentionPosRotate";
inline constexpr char AttentionPosOnlyYRotate[] = "AttentionPosOnlyYRotate";
inline constexpr char LockOnCursorPosDistTowardCamera[] = "LockOnCursorPosDistTowardCamera";
inline constexpr char NaviPosBone[] = "NaviPosBone";
inline constexpr char NaviPosOffset[] = "NaviPosOffset";
inline constexpr char NaviPosYOffset[] = "NaviPosYOffset";
inline constexpr char NaviPosDistTowardPlayer[] = "NaviPosDistTowardPlayer";
inline constexpr char NaviHintCameraLookAtType[] = "NaviHintCameraLookAtType";
inline constexpr char NaviHintCameraLookAtBone[] = "NaviHintCameraLookAtBone";
inline constexpr char NaviHintCameraLookAtOffset[] = "NaviHintCameraLookAtOffset";
inline constexpr char NextAttentionPosBone[] = "NextAttentionPosBone";
inline constexpr char NextAttentionPosOffset[] = "NextAttentionPosOffset";
inline constexpr char NextAttentionPosYOffset[] = "NextAttentionPosYOffset";
}  // namespace ActorPositionCalculatorParamKeys

namespace __attribute__((visibility("hidden"))) ActorPositionCalculatorParamDefaults {
extern const sead::SafeString OtherActorLookPosBone;
extern const sead::Vector3f OtherActorLookPosOffset;
extern const float OtherActorLookPosYOffset;  // retail default: 0.0f (@ 0x83f14be4)
extern const sead::SafeString CursorNoticeIconBasePosBone;
extern const sead::Vector3f CursorNoticeIconBasePosOffset;
extern const float CursorYOffset;  // retail default: 0.0f (@ 0x83f14bf4)
extern const float NoticeIconYOffset;  // retail default: 0.0f (@ 0x83f14bf8)
extern const sead::SafeString AttackPosBone;
extern const sead::Vector3f AttackPosOffset;
extern const sead::SafeString LockOnCameraLookPosBone;
extern const sead::Vector3f LockOnCameraLookPosOffset;
extern const sead::SafeString BowLockOnCameraLookPosBone;
extern const sead::Vector3f BowLockOnCameraLookPosOffset;
extern const bool IsDispLockOnCursorFromBottom;  // retail default: false (@ 0x83f14c20)
extern const sead::SafeString PlayerAttackTargetPosBone;
extern const sead::Vector3f PlayerAttackTargetPosOffset;
extern const float PlayerAttackTargetPosDepth;  // retail default: 0.0f (@ 0x83f14c30)
extern const sead::SafeString AttackObstructCheckPosBone;
extern const sead::Vector3f AttackObstructCheckPosOffset;
extern const bool AttackObstructCheckPosUseLook;  // retail default: false (@ 0x83f14c40)
extern const bool IsAttentionPosForceEdit;  // retail default: false (@ 0x83f14c41)
extern const sead::SafeString AttentionPosBone;
extern const sead::Vector3f AttentionPosOffset;
extern const sead::Vector3f AttentionPosRotate;
extern const bool AttentionPosOnlyYRotate;  // retail default: false (@ 0x83f14c5c)
extern const float LockOnCursorPosDistTowardCamera;  // retail default: 0.0f (@ 0x83f14c60)
extern const sead::SafeString NaviPosBone;
extern const sead::Vector3f NaviPosOffset;
extern const float NaviPosYOffset;  // retail default: 0.0f (@ 0x83f14c70)
extern const float NaviPosDistTowardPlayer;  // retail default: 0.0f (@ 0x83f14c74)
extern const ActorPositionCalculatorParamNaviHintCameraLookAtTypeValue NaviHintCameraLookAtType;
extern const sead::SafeString NaviHintCameraLookAtBone;
extern const sead::Vector3f NaviHintCameraLookAtOffset;
extern const sead::SafeString NextAttentionPosBone;
extern const sead::Vector3f NextAttentionPosOffset;
extern const float NextAttentionPosYOffset;  // retail default: 0.0f (@ 0x83f14c94)
}  // namespace ActorPositionCalculatorParamDefaults

pp::VisitResult ActorPositionCalculatorParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ActorPositionCalculatorParamKeys::Key, m##Key, &ActorPositionCalculatorParam::m##Key##Override, \
                             Index, ActorPositionCalculatorParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActorPositionCalculatorParam, OtherActorLookPosBone, 0);
    VISIT_FIELD(ActorPositionCalculatorParam, OtherActorLookPosOffset, 1);
    VISIT_FIELD(ActorPositionCalculatorParam, OtherActorLookPosYOffset, 2);
    VISIT_FIELD(ActorPositionCalculatorParam, CursorNoticeIconBasePosBone, 3);
    VISIT_FIELD(ActorPositionCalculatorParam, CursorNoticeIconBasePosOffset, 4);
    VISIT_FIELD(ActorPositionCalculatorParam, CursorYOffset, 5);
    VISIT_FIELD(ActorPositionCalculatorParam, NoticeIconYOffset, 6);
    VISIT_FIELD(ActorPositionCalculatorParam, AttackPosBone, 7);
    VISIT_FIELD(ActorPositionCalculatorParam, AttackPosOffset, 8);
    VISIT_FIELD(ActorPositionCalculatorParam, LockOnCameraLookPosBone, 9);
    VISIT_FIELD(ActorPositionCalculatorParam, LockOnCameraLookPosOffset, 10);
    VISIT_FIELD(ActorPositionCalculatorParam, BowLockOnCameraLookPosBone, 11);
    VISIT_FIELD(ActorPositionCalculatorParam, BowLockOnCameraLookPosOffset, 12);
    VISIT_FIELD(ActorPositionCalculatorParam, IsDispLockOnCursorFromBottom, 13);
    VISIT_FIELD(ActorPositionCalculatorParam, PlayerAttackTargetPosBone, 14);
    VISIT_FIELD(ActorPositionCalculatorParam, PlayerAttackTargetPosOffset, 15);
    VISIT_FIELD(ActorPositionCalculatorParam, PlayerAttackTargetPosDepth, 16);
    VISIT_FIELD(ActorPositionCalculatorParam, AttackObstructCheckPosBone, 17);
    VISIT_FIELD(ActorPositionCalculatorParam, AttackObstructCheckPosOffset, 18);
    VISIT_FIELD(ActorPositionCalculatorParam, AttackObstructCheckPosUseLook, 19);
    VISIT_FIELD(ActorPositionCalculatorParam, IsAttentionPosForceEdit, 20);
    VISIT_FIELD(ActorPositionCalculatorParam, AttentionPosBone, 21);
    VISIT_FIELD(ActorPositionCalculatorParam, AttentionPosOffset, 22);
    VISIT_FIELD(ActorPositionCalculatorParam, AttentionPosRotate, 23);
    VISIT_FIELD(ActorPositionCalculatorParam, AttentionPosOnlyYRotate, 24);
    VISIT_FIELD(ActorPositionCalculatorParam, LockOnCursorPosDistTowardCamera, 25);
    VISIT_FIELD(ActorPositionCalculatorParam, NaviPosBone, 26);
    VISIT_FIELD(ActorPositionCalculatorParam, NaviPosOffset, 27);
    VISIT_FIELD(ActorPositionCalculatorParam, NaviPosYOffset, 28);
    VISIT_FIELD(ActorPositionCalculatorParam, NaviPosDistTowardPlayer, 29);
    VISIT_FIELD(ActorPositionCalculatorParam, NaviHintCameraLookAtType, 30);
    VISIT_FIELD(ActorPositionCalculatorParam, NaviHintCameraLookAtBone, 31);
    VISIT_FIELD(ActorPositionCalculatorParam, NaviHintCameraLookAtOffset, 32);
    VISIT_FIELD(ActorPositionCalculatorParam, NextAttentionPosBone, 33);
    VISIT_FIELD(ActorPositionCalculatorParam, NextAttentionPosOffset, 34);
    VISIT_FIELD(ActorPositionCalculatorParam, NextAttentionPosYOffset, 35);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
