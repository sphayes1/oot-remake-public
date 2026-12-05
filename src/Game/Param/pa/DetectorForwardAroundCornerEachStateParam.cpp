#include "game/param/pa/DetectorForwardAroundCornerEachStateParam.h"

namespace pp {
template <> struct ParamParent<game::pa::DetectorForwardAroundCornerEachStateParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorForwardAroundCornerEachStateParamKeys {
inline constexpr char CeilingAngleDegree[] = "CeilingAngleDegree";
inline constexpr char WallAngleDegree[] = "WallAngleDegree";
inline constexpr char GroundAngleDiffDegree[] = "GroundAngleDiffDegree";
inline constexpr char CliffAngleDegree[] = "CliffAngleDegree";
}  // namespace DetectorForwardAroundCornerEachStateParamKeys

namespace __attribute__((visibility("hidden"))) DetectorForwardAroundCornerEachStateParamDefaults {
extern const float CeilingAngleDegree;  // retail default: 165.0f (@ 0x83f20134)
extern const float WallAngleDegree;  // retail default: 75.0f (@ 0x83f20138)
extern const float GroundAngleDiffDegree;  // retail default: 2.0f (@ 0x83f2013c)
extern const float CliffAngleDegree;  // retail default: -45.0f (@ 0x83f20140)
}  // namespace DetectorForwardAroundCornerEachStateParamDefaults

pp::VisitResult DetectorForwardAroundCornerEachStateParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DetectorForwardAroundCornerEachStateParamKeys::Key, m##Key, &DetectorForwardAroundCornerEachStateParam::m##Key##Override, \
                             Index, DetectorForwardAroundCornerEachStateParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorForwardAroundCornerEachStateParam, CeilingAngleDegree, 0);
    VISIT_FIELD(DetectorForwardAroundCornerEachStateParam, WallAngleDegree, 1);
    VISIT_FIELD(DetectorForwardAroundCornerEachStateParam, GroundAngleDiffDegree, 2);
    VISIT_FIELD(DetectorForwardAroundCornerEachStateParam, CliffAngleDegree, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
