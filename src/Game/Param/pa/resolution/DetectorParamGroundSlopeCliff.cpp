#include "game/param/pa/DetectorParamGroundSlopeCliff.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<game::pa::DetectorParamGroundSlopeCliffCliffCheckTypeValue>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamGroundSlopeCliffKeys {
inline constexpr char CliffCheckType[] = "CliffCheckType";
inline constexpr char CliffEdgeCheckSphereRadius[] = "CliffEdgeCheckSphereRadius";
inline constexpr char CliffEdgeCheckExtraLengthRate[] = "CliffEdgeCheckExtraLengthRate";
inline constexpr char ConsiderAsCliffHeight[] = "ConsiderAsCliffHeight";
inline constexpr char ConsiderAsCliffGroundAngleDeg[] = "ConsiderAsCliffGroundAngleDeg";
inline constexpr char FarFrontCheckLength[] = "FarFrontCheckLength";
}  // namespace DetectorParamGroundSlopeCliffKeys

pp::VisitResult DetectorParamGroundSlopeCliff::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(DetectorParamGroundSlopeCliffKeys::CliffCheckType, getCliffCheckType()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamGroundSlopeCliffKeys::CliffEdgeCheckSphereRadius, getCliffEdgeCheckSphereRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamGroundSlopeCliffKeys::CliffEdgeCheckExtraLengthRate, getCliffEdgeCheckExtraLengthRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamGroundSlopeCliffKeys::ConsiderAsCliffHeight, getConsiderAsCliffHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(DetectorParamGroundSlopeCliffKeys::ConsiderAsCliffGroundAngleDeg, getConsiderAsCliffGroundAngleDeg()))
        return pp::VisitResult::Stop;
    return visitor.field(DetectorParamGroundSlopeCliffKeys::FarFrontCheckLength, getFarFrontCheckLength()) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::pa
