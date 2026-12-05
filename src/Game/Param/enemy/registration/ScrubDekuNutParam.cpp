#include "game/param/enemy/ScrubDekuNutParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::ScrubDekuNutParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::ScrubDekuNutParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ScrubDekuNutParamKeys {
inline constexpr char GraceStartRange[] = "GraceStartRange";
inline constexpr char GraceStartAngle[] = "GraceStartAngle";
inline constexpr char GraceMoveSpeed[] = "GraceMoveSpeed";
inline constexpr char GraceSpeedApproachRate[] = "GraceSpeedApproachRate";
inline constexpr char RangeGraceStartRange[] = "RangeGraceStartRange";
inline constexpr char RangeGraceStartAngle[] = "RangeGraceStartAngle";
inline constexpr char RangeGraceAtRangeRate[] = "RangeGraceAtRangeRate";
inline constexpr char ResistanceScale[] = "ResistanceScale";
inline constexpr char FlowScale[] = "FlowScale";
}  // namespace ScrubDekuNutParamKeys

namespace __attribute__((visibility("hidden"))) ScrubDekuNutParamDefaults {
extern const float GraceStartRange;  // retail default: 0.0f (@ 0x83f1e9e4)
extern const float GraceStartAngle;  // retail default: 0.0f (@ 0x83f1e9e8)
extern const float GraceMoveSpeed;  // retail default: 0.0f (@ 0x83f1e9ec)
extern const float GraceSpeedApproachRate;  // retail default: 0.0f (@ 0x83f1e9f0)
extern const float RangeGraceStartRange;  // retail default: 0.0f (@ 0x83f1e9f4)
extern const float RangeGraceStartAngle;  // retail default: 0.0f (@ 0x83f1e9f8)
extern const float RangeGraceAtRangeRate;  // retail default: 0.0f (@ 0x83f1e9fc)
extern const float ResistanceScale;  // retail default: 0.1f (@ 0x83f1ea00)
extern const float FlowScale;  // retail default: 2.0f (@ 0x83f1ea04)
}  // namespace ScrubDekuNutParamDefaults

pp::VisitResult ScrubDekuNutParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ScrubDekuNutParamKeys::Key, m##Key, &ScrubDekuNutParam::m##Key##Override, \
                             Index, ScrubDekuNutParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ScrubDekuNutParam, GraceStartRange, 0);
    VISIT_FIELD(ScrubDekuNutParam, GraceStartAngle, 1);
    VISIT_FIELD(ScrubDekuNutParam, GraceMoveSpeed, 2);
    VISIT_FIELD(ScrubDekuNutParam, GraceSpeedApproachRate, 3);
    VISIT_FIELD(ScrubDekuNutParam, RangeGraceStartRange, 4);
    VISIT_FIELD(ScrubDekuNutParam, RangeGraceStartAngle, 5);
    VISIT_FIELD(ScrubDekuNutParam, RangeGraceAtRangeRate, 6);
    VISIT_FIELD(ScrubDekuNutParam, ResistanceScale, 7);
    VISIT_FIELD(ScrubDekuNutParam, FlowScale, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
