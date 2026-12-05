#include "game/param/gameActorObjectVisitors.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) PlacementCorrectionParamKeys {
inline constexpr char IsAnytimePlacementCorrect[] = "IsAnytimePlacementCorrect";
inline constexpr char DefaultKey[] = "DefaultKey";
}  // namespace PlacementCorrectionParamKeys

pp::VisitResult PlacementCorrectionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PlacementCorrectionParamKeys::IsAnytimePlacementCorrect, getIsAnytimePlacementCorrect())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PlacementCorrectionParamKeys::DefaultKey, getDefaultKey()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
