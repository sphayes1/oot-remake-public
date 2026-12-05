#include "game/param/actor/AssginableItemParam.h"

namespace pp {
extern template class TypedParam<game::actor::AssginableItemParamAssignableItemValue>;
extern template class TypedParam<game::actor::AssginableItemParamBottleItemValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) AssginableItemParamKeys {
inline constexpr char AssignableItem[] = "AssignableItem";
inline constexpr char BottleItem[] = "BottleItem";
inline constexpr char IsPossibleToBottle[] = "IsPossibleToBottle";
inline constexpr char InBottleItem[] = "InBottleItem";
inline constexpr char IsPossibleToBottleNotDisappear[] = "IsPossibleToBottleNotDisappear";
inline constexpr char ShootableActor[] = "ShootableActor";
inline constexpr char IsUsableInWater[] = "IsUsableInWater";
inline constexpr char IsUsableRiding[] = "IsUsableRiding";
inline constexpr char IsEquipDerivationActor[] = "IsEquipDerivationActor";
}  // namespace AssginableItemParamKeys

pp::VisitResult AssginableItemParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(AssginableItemParamKeys::AssignableItem, getAssignableItem()))
        return pp::VisitResult::Stop;
    if (visitor.field(AssginableItemParamKeys::BottleItem, getBottleItem()))
        return pp::VisitResult::Stop;
    if (visitor.field(AssginableItemParamKeys::IsPossibleToBottle, getIsPossibleToBottle()))
        return pp::VisitResult::Stop;
    if (visitor.field(AssginableItemParamKeys::InBottleItem, getInBottleItem()))
        return pp::VisitResult::Stop;
    if (visitor.field(AssginableItemParamKeys::IsPossibleToBottleNotDisappear, getIsPossibleToBottleNotDisappear()))
        return pp::VisitResult::Stop;
    if (visitor.field(AssginableItemParamKeys::ShootableActor, getShootableActor()))
        return pp::VisitResult::Stop;
    if (visitor.field(AssginableItemParamKeys::IsUsableInWater, getIsUsableInWater()))
        return pp::VisitResult::Stop;
    if (visitor.field(AssginableItemParamKeys::IsUsableRiding, getIsUsableRiding()))
        return pp::VisitResult::Stop;
    if (visitor.field(AssginableItemParamKeys::IsEquipDerivationActor, getIsEquipDerivationActor()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
