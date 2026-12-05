#include "game/param/vstats/PartialUnit.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
extern template class __attribute__((visibility("hidden"))) TypedParam<pp::Vector3i>;
}  // namespace pp

namespace game::vstats {

namespace __attribute__((visibility("hidden"))) PartialUnitKeys {
inline constexpr char GameData[] = "GameData";
inline constexpr char IsNegationDefault[] = "IsNegationDefault";
inline constexpr char AreaMin[] = "AreaMin";
inline constexpr char AreaMax[] = "AreaMax";
inline constexpr char IsDefaultOnly[] = "IsDefaultOnly";
}  // namespace PartialUnitKeys

pp::VisitResult PartialUnit::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PartialUnitKeys::GameData, getGameData())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PartialUnitKeys::IsNegationDefault, getIsNegationDefault()))
        return pp::VisitResult::Stop;
    if (visitor.field(PartialUnitKeys::AreaMin, getAreaMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(PartialUnitKeys::AreaMax, getAreaMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(PartialUnitKeys::IsDefaultOnly, getIsDefaultOnly()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::vstats
