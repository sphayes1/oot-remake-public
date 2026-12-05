#include "game/param/enemy/ScurbBusinessShopItemParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::enemy::ScurbBusinessShopItemParamItemTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ScurbBusinessShopItemParamKeys {
inline constexpr char ShopItemNamePath[] = "ShopItemNamePath";
inline constexpr char ShopItemName[] = "ShopItemName";
inline constexpr char IsPouchItem[] = "IsPouchItem";
inline constexpr char PouchItemNamePath[] = "PouchItemNamePath";
inline constexpr char PouchItemName[] = "PouchItemName";
inline constexpr char ItemType[] = "ItemType";
inline constexpr char BoolExp[] = "BoolExp";
}  // namespace ScurbBusinessShopItemParamKeys

pp::VisitResult ScurbBusinessShopItemParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ScurbBusinessShopItemParamKeys::ShopItemNamePath, getShopItemNamePath())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ScurbBusinessShopItemParamKeys::ShopItemName, getShopItemName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ScurbBusinessShopItemParamKeys::IsPouchItem, getIsPouchItem()))
        return pp::VisitResult::Stop;
    if (visitor.field(ScurbBusinessShopItemParamKeys::PouchItemNamePath, getPouchItemNamePath()))
        return pp::VisitResult::Stop;
    if (visitor.field(ScurbBusinessShopItemParamKeys::PouchItemName, getPouchItemName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ScurbBusinessShopItemParamKeys::ItemType, getItemType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ScurbBusinessShopItemParamKeys::BoolExp, getBoolExp()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
