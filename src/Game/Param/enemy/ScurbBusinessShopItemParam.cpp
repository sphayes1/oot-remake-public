#include "game/param/enemy/ScurbBusinessShopItemParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::ScurbBusinessShopItemParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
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

namespace __attribute__((visibility("hidden"))) ScurbBusinessShopItemParamDefaults {
extern const sead::SafeString ShopItemNamePath;
extern const sead::SafeString ShopItemName;
extern const bool IsPouchItem;  // retail default: true (@ 0x83f1ea08)
extern const sead::SafeString PouchItemNamePath;
extern const sead::SafeString PouchItemName;
extern const ScurbBusinessShopItemParamItemTypeValue ItemType;
extern const sead::SafeString BoolExp;
}  // namespace ScurbBusinessShopItemParamDefaults

pp::VisitResult ScurbBusinessShopItemParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ScurbBusinessShopItemParamKeys::Key, m##Key, &ScurbBusinessShopItemParam::m##Key##Override, \
                             Index, ScurbBusinessShopItemParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ScurbBusinessShopItemParam, ShopItemNamePath, 0);
    VISIT_FIELD(ScurbBusinessShopItemParam, ShopItemName, 1);
    VISIT_FIELD(ScurbBusinessShopItemParam, IsPouchItem, 2);
    VISIT_FIELD(ScurbBusinessShopItemParam, PouchItemNamePath, 3);
    VISIT_FIELD(ScurbBusinessShopItemParam, PouchItemName, 4);
    VISIT_FIELD(ScurbBusinessShopItemParam, ItemType, 5);
    VISIT_FIELD(ScurbBusinessShopItemParam, BoolExp, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
