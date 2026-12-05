#include "game/param/enemy/ScrubForestStageElderParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::ScrubForestStageElderParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::ScrubForestStageElderParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ScrubForestStageElderParamKeys {
inline constexpr char AnimeDrivenStartRotDiffAngle[] = "AnimeDrivenStartRotDiffAngle";
inline constexpr char AnimeDrivenRotDiffAngleOnDo[] = "AnimeDrivenRotDiffAngleOnDo";
inline constexpr char StartRotDiffAngle[] = "StartRotDiffAngle";
inline constexpr char RotDiffAngleOnDo[] = "RotDiffAngleOnDo";
inline constexpr char TerrorMessageID[] = "TerrorMessageID";
inline constexpr char TerrorMessageFrame[] = "TerrorMessageFrame";
}  // namespace ScrubForestStageElderParamKeys

namespace __attribute__((visibility("hidden"))) ScrubForestStageElderParamDefaults {
extern const float AnimeDrivenStartRotDiffAngle;  // retail default: 0.0f (@ 0x83f23c38)
extern const float AnimeDrivenRotDiffAngleOnDo;  // retail default: 0.0f (@ 0x83f23c3c)
extern const float StartRotDiffAngle;  // retail default: 0.0f (@ 0x83f23c40)
extern const float RotDiffAngleOnDo;  // retail default: 0.0f (@ 0x83f23c44)
extern const sead::SafeString TerrorMessageID;
extern const float TerrorMessageFrame;  // retail default: 0.0f (@ 0x83f23c48)
}  // namespace ScrubForestStageElderParamDefaults

pp::VisitResult ScrubForestStageElderParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ScrubForestStageElderParamKeys::Key, m##Key, &ScrubForestStageElderParam::m##Key##Override, \
                             Index, ScrubForestStageElderParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ScrubForestStageElderParam, AnimeDrivenStartRotDiffAngle, 0);
    VISIT_FIELD(ScrubForestStageElderParam, AnimeDrivenRotDiffAngleOnDo, 1);
    VISIT_FIELD(ScrubForestStageElderParam, StartRotDiffAngle, 2);
    VISIT_FIELD(ScrubForestStageElderParam, RotDiffAngleOnDo, 3);
    VISIT_FIELD(ScrubForestStageElderParam, TerrorMessageID, 4);
    VISIT_FIELD(ScrubForestStageElderParam, TerrorMessageFrame, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
