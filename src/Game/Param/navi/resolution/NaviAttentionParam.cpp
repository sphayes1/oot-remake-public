#include "game/param/navi/NaviAttentionParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::navi::NaviAttentionParamAttentionPosTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::navi {

namespace __attribute__((visibility("hidden"))) NaviAttentionParamKeys {
inline constexpr char AttentionPosType[] = "AttentionPosType";
inline constexpr char CenterPosRadiusOffset[] = "CenterPosRadiusOffset";
inline constexpr char AttentionPosRayHitOffset[] = "AttentionPosRayHitOffset";
inline constexpr char AttentionPosRayDirScale[] = "AttentionPosRayDirScale";
inline constexpr char AttentionPosAvoidDistance[] = "AttentionPosAvoidDistance";
inline constexpr char HintEventName[] = "HintEventName";
inline constexpr char AttentionBalloonEventName[] = "AttentionBalloonEventName";
inline constexpr char IsMoveAsEnemy[] = "IsMoveAsEnemy";
inline constexpr char AtArrivedDistance[] = "AtArrivedDistance";
}  // namespace NaviAttentionParamKeys

pp::VisitResult NaviAttentionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(NaviAttentionParamKeys::AttentionPosType, getAttentionPosType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(NaviAttentionParamKeys::CenterPosRadiusOffset, getCenterPosRadiusOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(NaviAttentionParamKeys::AttentionPosRayHitOffset, getAttentionPosRayHitOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(NaviAttentionParamKeys::AttentionPosRayDirScale, getAttentionPosRayDirScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(NaviAttentionParamKeys::AttentionPosAvoidDistance, getAttentionPosAvoidDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(NaviAttentionParamKeys::HintEventName, getHintEventName()))
        return pp::VisitResult::Stop;
    if (visitor.field(NaviAttentionParamKeys::AttentionBalloonEventName, getAttentionBalloonEventName()))
        return pp::VisitResult::Stop;
    if (visitor.field(NaviAttentionParamKeys::IsMoveAsEnemy, getIsMoveAsEnemy()))
        return pp::VisitResult::Stop;
    if (visitor.field(NaviAttentionParamKeys::AtArrivedDistance, getAtArrivedDistance()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::navi
