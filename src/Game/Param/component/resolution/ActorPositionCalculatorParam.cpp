#include "game/param/component/ActorPositionCalculatorParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::ActorPositionCalculatorParamNaviHintCameraLookAtTypeValue>;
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

pp::VisitResult ActorPositionCalculatorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ActorPositionCalculatorParamKeys::OtherActorLookPosBone, getOtherActorLookPosBone())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::OtherActorLookPosOffset, getOtherActorLookPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::OtherActorLookPosYOffset, getOtherActorLookPosYOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::CursorNoticeIconBasePosBone, getCursorNoticeIconBasePosBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::CursorNoticeIconBasePosOffset, getCursorNoticeIconBasePosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::CursorYOffset, getCursorYOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::NoticeIconYOffset, getNoticeIconYOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::AttackPosBone, getAttackPosBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::AttackPosOffset, getAttackPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::LockOnCameraLookPosBone, getLockOnCameraLookPosBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::LockOnCameraLookPosOffset, getLockOnCameraLookPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::BowLockOnCameraLookPosBone, getBowLockOnCameraLookPosBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::BowLockOnCameraLookPosOffset, getBowLockOnCameraLookPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::IsDispLockOnCursorFromBottom, getIsDispLockOnCursorFromBottom()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::PlayerAttackTargetPosBone, getPlayerAttackTargetPosBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::PlayerAttackTargetPosOffset, getPlayerAttackTargetPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::PlayerAttackTargetPosDepth, getPlayerAttackTargetPosDepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::AttackObstructCheckPosBone, getAttackObstructCheckPosBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::AttackObstructCheckPosOffset, getAttackObstructCheckPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::AttackObstructCheckPosUseLook, getAttackObstructCheckPosUseLook()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::IsAttentionPosForceEdit, getIsAttentionPosForceEdit()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::AttentionPosBone, getAttentionPosBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::AttentionPosOffset, getAttentionPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::AttentionPosRotate, getAttentionPosRotate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::AttentionPosOnlyYRotate, getAttentionPosOnlyYRotate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::LockOnCursorPosDistTowardCamera, getLockOnCursorPosDistTowardCamera()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::NaviPosBone, getNaviPosBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::NaviPosOffset, getNaviPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::NaviPosYOffset, getNaviPosYOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::NaviPosDistTowardPlayer, getNaviPosDistTowardPlayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::NaviHintCameraLookAtType, getNaviHintCameraLookAtType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::NaviHintCameraLookAtBone, getNaviHintCameraLookAtBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::NaviHintCameraLookAtOffset, getNaviHintCameraLookAtOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::NextAttentionPosBone, getNextAttentionPosBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::NextAttentionPosOffset, getNextAttentionPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActorPositionCalculatorParamKeys::NextAttentionPosYOffset, getNextAttentionPosYOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
