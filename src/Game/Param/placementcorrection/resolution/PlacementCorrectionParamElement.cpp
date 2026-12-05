#include "game/param/placementcorrection/PlacementCorrectionParamElement.h"

namespace pp {
extern template class TypedParam<game::placementcorrection::PlacementCorrectionParamElementPlacementCorrectionTypeValue>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::placementcorrection {

namespace __attribute__((visibility("hidden"))) PlacementCorrectionParamElementKeys {
inline constexpr char PlacementCorrectionType[] = "PlacementCorrectionType";
inline constexpr char CorrectPosOffset[] = "CorrectPosOffset";
inline constexpr char CheckHeight[] = "CheckHeight";
}  // namespace PlacementCorrectionParamElementKeys

pp::VisitResult PlacementCorrectionParamElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PlacementCorrectionParamElementKeys::PlacementCorrectionType, getPlacementCorrectionType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PlacementCorrectionParamElementKeys::CorrectPosOffset, getCorrectPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(PlacementCorrectionParamElementKeys::CheckHeight, getCheckHeight()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::placementcorrection
