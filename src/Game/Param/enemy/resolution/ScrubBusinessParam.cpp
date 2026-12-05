#include "game/param/enemy/ScrubBusinessParam.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ScrubBusinessParamKeys {
inline constexpr char JumpHeight[] = "JumpHeight";
inline constexpr char AnimeDrivenStartRotDiffAngle[] = "AnimeDrivenStartRotDiffAngle";
inline constexpr char AnimeDrivenRotDiffAngleOnDo[] = "AnimeDrivenRotDiffAngleOnDo";
inline constexpr char EnableBootEventDistance[] = "EnableBootEventDistance";
inline constexpr char BalloonMessageFrame[] = "BalloonMessageFrame";
inline constexpr char EscapeMessageID2[] = "EscapeMessageID2";
inline constexpr char TerrorMessageID2[] = "TerrorMessageID2";
inline constexpr char CursorPosOffsetInNPC[] = "CursorPosOffsetInNPC";
}  // namespace ScrubBusinessParamKeys

pp::VisitResult ScrubBusinessParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ScrubBusinessParamKeys::JumpHeight, getJumpHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(ScrubBusinessParamKeys::AnimeDrivenStartRotDiffAngle, getAnimeDrivenStartRotDiffAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(ScrubBusinessParamKeys::AnimeDrivenRotDiffAngleOnDo, getAnimeDrivenRotDiffAngleOnDo()))
        return pp::VisitResult::Stop;
    if (visitor.field(ScrubBusinessParamKeys::EnableBootEventDistance, getEnableBootEventDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(ScrubBusinessParamKeys::BalloonMessageFrame, getBalloonMessageFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(ScrubBusinessParamKeys::EscapeMessageID2, getEscapeMessageID2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ScrubBusinessParamKeys::TerrorMessageID2, getTerrorMessageID2())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ScrubBusinessParamKeys::CursorPosOffsetInNPC, getCursorPosOffsetInNPC()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
