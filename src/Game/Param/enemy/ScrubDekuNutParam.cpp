#include "game/param/enemy/ScrubDekuNutParam.h"

namespace pp {
extern template class TypedParam<float>;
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

pp::VisitResult ScrubDekuNutParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(ScrubDekuNutParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(GraceStartRange);
    VISIT_VALUE(GraceStartAngle);
    VISIT_VALUE(GraceMoveSpeed);
    VISIT_VALUE(GraceSpeedApproachRate);
    VISIT_VALUE(RangeGraceStartRange);
    VISIT_VALUE(RangeGraceStartAngle);
    VISIT_VALUE(RangeGraceAtRangeRate);
    VISIT_VALUE(ResistanceScale);
    VISIT_VALUE(FlowScale);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
