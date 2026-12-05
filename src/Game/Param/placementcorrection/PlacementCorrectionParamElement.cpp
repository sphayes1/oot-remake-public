#include "game/param/placementcorrection/PlacementCorrectionParamElement.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::placementcorrection::PlacementCorrectionParamElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::placementcorrection::PlacementCorrectionParamElementPlacementCorrectionTypeValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::placementcorrection {

namespace __attribute__((visibility("hidden"))) PlacementCorrectionParamElementKeys {
inline constexpr char PlacementCorrectionType[] = "PlacementCorrectionType";
inline constexpr char CorrectPosOffset[] = "CorrectPosOffset";
inline constexpr char CheckHeight[] = "CheckHeight";
}  // namespace PlacementCorrectionParamElementKeys

namespace __attribute__((visibility("hidden"))) PlacementCorrectionParamElementDefaults {
extern const PlacementCorrectionParamElementPlacementCorrectionTypeValue PlacementCorrectionType;
extern const sead::Vector3f CorrectPosOffset;
extern const float CheckHeight;  // retail default: 10.0f (@ 0x83f20f08)
}  // namespace PlacementCorrectionParamElementDefaults

pp::VisitResult PlacementCorrectionParamElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PlacementCorrectionParamElementKeys::Key, m##Key, &PlacementCorrectionParamElement::m##Key##Override, \
                             Index, PlacementCorrectionParamElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PlacementCorrectionParamElement, PlacementCorrectionType, 0);
    VISIT_FIELD(PlacementCorrectionParamElement, CorrectPosOffset, 1);
    VISIT_FIELD(PlacementCorrectionParamElement, CheckHeight, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::placementcorrection
