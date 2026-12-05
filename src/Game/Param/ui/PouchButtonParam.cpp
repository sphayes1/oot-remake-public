#include "game/param/ui/PouchButtonParam.h"

namespace pp {
template <> struct ParamParent<game::ui::PouchButtonParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::ui::PouchButtonParamAssignableItemEnumValue>;
extern template class TypedParam<sead::SafeString>;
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

namespace __attribute__((visibility("hidden"))) PouchButtonParamDefaults {
extern const sead::SafeString BtnName;
extern const PouchButtonParamAssignableItemEnumValue AssignableItemEnum;
extern const bool IsChangeActorEquipState;  // retail default: false (@ 0x83f33994)
extern const sead::SafeString SpecialDeal;
extern const bool IsChangeMenuIfInputLeftRight;  // retail default: false (@ 0x83f33995)
extern const sead::SafeString LeftBtnParts;
extern const sead::SafeString RightBtnParts;
extern const bool IsChangeRouteByAmiiboMask;  // retail default: false (@ 0x83f33996)
extern const sead::SafeString LeftBtnPartsConsiderAmiiboMask;
extern const sead::SafeString RightBtnPartsConsiderAmiiboMask;
}  // namespace PouchButtonParamDefaults

pp::VisitResult PouchButtonParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, PouchButtonParamKeys::Key, m##Key, &PouchButtonParam::m##Key##Override, \
                             Index, PouchButtonParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PouchButtonParam, BtnName, 0);
    VISIT_FIELD(PouchButtonParam, AssignableItemEnum, 2);
    VISIT_FIELD(PouchButtonParam, IsChangeActorEquipState, 3);
    VISIT_FIELD(PouchButtonParam, SpecialDeal, 4);
    VISIT_FIELD(PouchButtonParam, IsChangeMenuIfInputLeftRight, 5);
    VISIT_FIELD(PouchButtonParam, LeftBtnParts, 6);
    VISIT_FIELD(PouchButtonParam, RightBtnParts, 7);
    VISIT_FIELD(PouchButtonParam, IsChangeRouteByAmiiboMask, 8);
    VISIT_FIELD(PouchButtonParam, LeftBtnPartsConsiderAmiiboMask, 9);
    VISIT_FIELD(PouchButtonParam, RightBtnPartsConsiderAmiiboMask, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
