#include "game/param/navi/NaviAttentionParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::navi::NaviAttentionParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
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

namespace __attribute__((visibility("hidden"))) NaviAttentionParamDefaults {
extern const NaviAttentionParamAttentionPosTypeValue AttentionPosType;
extern const float CenterPosRadiusOffset;  // retail default: 0.15f (@ 0x83f24c54)
extern const float AttentionPosRayHitOffset;  // retail default: 0.0f (@ 0x83f24c58)
extern const float AttentionPosRayDirScale;  // retail default: 0.0f (@ 0x83f24c5c)
extern const float AttentionPosAvoidDistance;  // retail default: 0.0f (@ 0x83f24c60)
extern const sead::SafeString HintEventName;
extern const sead::SafeString AttentionBalloonEventName;
extern const bool IsMoveAsEnemy;  // retail default: false (@ 0x83f24c64)
extern const float AtArrivedDistance;  // retail default: 0.5f (@ 0x83f24c68)
}  // namespace NaviAttentionParamDefaults

pp::VisitResult NaviAttentionParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, NaviAttentionParamKeys::Key, m##Key, &NaviAttentionParam::m##Key##Override, \
                             Index, NaviAttentionParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NaviAttentionParam, AttentionPosType, 0);
    VISIT_FIELD(NaviAttentionParam, CenterPosRadiusOffset, 2);
    VISIT_FIELD(NaviAttentionParam, AttentionPosRayHitOffset, 3);
    VISIT_FIELD(NaviAttentionParam, AttentionPosRayDirScale, 4);
    VISIT_FIELD(NaviAttentionParam, AttentionPosAvoidDistance, 5);
    VISIT_FIELD(NaviAttentionParam, HintEventName, 6);
    VISIT_FIELD(NaviAttentionParam, AttentionBalloonEventName, 7);
    VISIT_FIELD(NaviAttentionParam, IsMoveAsEnemy, 8);
    VISIT_FIELD(NaviAttentionParam, AtArrivedDistance, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::navi
