#include "game/param/fish/FishSituationParamTerritory.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::fish {

namespace __attribute__((visibility("hidden"))) FishSituationParamTerritoryKeys {
inline constexpr char CustomTerritoryKeyStr[] = "CustomTerritoryKeyStr";
inline constexpr char TerritoryRadius[] = "TerritoryRadius";
inline constexpr char AnchorTerritoryRadius[] = "AnchorTerritoryRadius";
}  // namespace FishSituationParamTerritoryKeys

pp::VisitResult FishSituationParamTerritory::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(FishSituationParamTerritoryKeys::CustomTerritoryKeyStr, getCustomTerritoryKeyStr())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FishSituationParamTerritoryKeys::TerritoryRadius, getTerritoryRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(FishSituationParamTerritoryKeys::AnchorTerritoryRadius, getAnchorTerritoryRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::fish
