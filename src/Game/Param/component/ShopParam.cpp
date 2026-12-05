#include "game/param/component/ShopParam.h"

namespace pp {
template <> struct ParamParent<game::component::ShopParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ShopParamKeys {
inline constexpr char IsBottleShop[] = "IsBottleShop";
inline constexpr char GoodsFrontOffsetPosFromCamera[] = "GoodsFrontOffsetPosFromCamera";
inline constexpr char GoodsOffsetPosFromCamera[] = "GoodsOffsetPosFromCamera";
inline constexpr char IsNeedSetDefaultFocus[] = "IsNeedSetDefaultFocus";
inline constexpr char DefaultFocusGameData[] = "DefaultFocusGameData";
}  // namespace ShopParamKeys

namespace __attribute__((visibility("hidden"))) ShopParamDefaults {
extern const bool IsBottleShop;  // retail default: false (@ 0x83f178ea)
extern const float GoodsFrontOffsetPosFromCamera;  // retail default: 2.0f (@ 0x83f178ec)
extern const sead::Vector3f GoodsOffsetPosFromCamera;
extern const bool IsNeedSetDefaultFocus;  // retail default: false (@ 0x83f178fc)
extern const sead::SafeString DefaultFocusGameData;
}  // namespace ShopParamDefaults

pp::VisitResult ShopParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ShopParamKeys::Key, m##Key, &ShopParam::m##Key##Override, \
                             Index, ShopParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(ShopParam, IsBottleShop, 1);
    VISIT_FIELD(ShopParam, GoodsFrontOffsetPosFromCamera, 3);
    VISIT_FIELD(ShopParam, GoodsOffsetPosFromCamera, 4);
    VISIT_FIELD(ShopParam, IsNeedSetDefaultFocus, 5);
    VISIT_FIELD(ShopParam, DefaultFocusGameData, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
