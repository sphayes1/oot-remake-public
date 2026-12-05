#include "game/param/fish/FishSituationParamTerritory.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::fish::FishSituationParamTerritory> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::fish {

namespace __attribute__((visibility("hidden"))) FishSituationParamTerritoryKeys {
inline constexpr char CustomTerritoryKeyStr[] = "CustomTerritoryKeyStr";
inline constexpr char TerritoryRadius[] = "TerritoryRadius";
inline constexpr char AnchorTerritoryRadius[] = "AnchorTerritoryRadius";
}  // namespace FishSituationParamTerritoryKeys

namespace __attribute__((visibility("hidden"))) FishSituationParamTerritoryDefaults {
extern const sead::SafeString CustomTerritoryKeyStr;
extern const float TerritoryRadius;  // retail default: 3.0f (@ 0x83f1ec20)
extern const float AnchorTerritoryRadius;  // retail default: 3.0f (@ 0x83f1ec24)
}  // namespace FishSituationParamTerritoryDefaults

pp::VisitResult FishSituationParamTerritory::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, FishSituationParamTerritoryKeys::Key, m##Key, &FishSituationParamTerritory::m##Key##Override, \
                             Index, FishSituationParamTerritoryDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FishSituationParamTerritory, CustomTerritoryKeyStr, 0);
    VISIT_FIELD(FishSituationParamTerritory, TerritoryRadius, 1);
    VISIT_FIELD(FishSituationParamTerritory, AnchorTerritoryRadius, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::fish
