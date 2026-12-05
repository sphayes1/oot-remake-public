#include "game/param/pa/DetectorParamGroundAndSlope.h"

namespace pp {
extern template class TypedParam<game::pa::DetectorParamGroundAndSlopeSlopeNormalDetectTypeValue>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamGroundAndSlopeKeys {
inline constexpr char SlopeNormalDetectType[] = "SlopeNormalDetectType";
inline constexpr char SlopeUpUnderFootCastStartOfs[] = "SlopeUpUnderFootCastStartOfs";
}  // namespace DetectorParamGroundAndSlopeKeys

pp::VisitResult DetectorParamGroundAndSlope::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorParamGroundAndSlopeKeys::SlopeNormalDetectType, getSlopeNormalDetectType()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamGroundAndSlopeKeys::SlopeUpUnderFootCastStartOfs, getSlopeUpUnderFootCastStartOfs()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
