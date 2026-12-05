#include "game/param/pa/DetectorParamCliffRayCastSliceAngle.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamCliffRayCastSliceAngleKeys {
inline constexpr char SliceRayCastNum[] = "SliceRayCastNum";
inline constexpr char AddAngle[] = "AddAngle";
}  // namespace DetectorParamCliffRayCastSliceAngleKeys

pp::VisitResult DetectorParamCliffRayCastSliceAngle::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorParamCliffRayCastSliceAngleKeys::SliceRayCastNum, getSliceRayCastNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamCliffRayCastSliceAngleKeys::AddAngle, getAddAngle()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
