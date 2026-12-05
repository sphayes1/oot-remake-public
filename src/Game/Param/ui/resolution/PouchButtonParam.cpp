#include "game/param/ui/PouchButtonParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<game::ui::PouchButtonParamAssignableItemEnumValue>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) PouchButtonParamKeys {
inline constexpr char BtnName[] = "BtnName";
inline constexpr char AssignableItemEnum[] = "AssignableItemEnum";
inline constexpr char IsChangeActorEquipState[] = "IsChangeActorEquipState";
inline constexpr char SpecialDeal[] = "SpecialDeal";
inline constexpr char IsChangeMenuIfInputLeftRight[] = "IsChangeMenuIfInputLeftRight";
inline constexpr char LeftBtnParts[] = "LeftBtnParts";
inline constexpr char RightBtnParts[] = "RightBtnParts";
inline constexpr char IsChangeRouteByAmiiboMask[] = "IsChangeRouteByAmiiboMask";
inline constexpr char LeftBtnPartsConsiderAmiiboMask[] = "LeftBtnPartsConsiderAmiiboMask";
inline constexpr char RightBtnPartsConsiderAmiiboMask[] = "RightBtnPartsConsiderAmiiboMask";
}  // namespace PouchButtonParamKeys

pp::VisitResult PouchButtonParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PouchButtonParamKeys::BtnName, getBtnName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PouchButtonParamKeys::AssignableItemEnum, getAssignableItemEnum()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchButtonParamKeys::IsChangeActorEquipState, getIsChangeActorEquipState()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchButtonParamKeys::SpecialDeal, getSpecialDeal()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchButtonParamKeys::IsChangeMenuIfInputLeftRight, getIsChangeMenuIfInputLeftRight()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchButtonParamKeys::LeftBtnParts, getLeftBtnParts()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchButtonParamKeys::RightBtnParts, getRightBtnParts()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchButtonParamKeys::IsChangeRouteByAmiiboMask, getIsChangeRouteByAmiiboMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchButtonParamKeys::LeftBtnPartsConsiderAmiiboMask, getLeftBtnPartsConsiderAmiiboMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(PouchButtonParamKeys::RightBtnPartsConsiderAmiiboMask, getRightBtnPartsConsiderAmiiboMask()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
