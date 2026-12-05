#include "game/param/shop/GoodsParam.h"

namespace pp {
template <> struct ParamParent<game::shop::GoodsParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::shop {

namespace __attribute__((visibility("hidden"))) GoodsParamKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char StockNum[] = "StockNum";
inline constexpr char PriceOffset[] = "PriceOffset";
inline constexpr char IsDefaultFocus[] = "IsDefaultFocus";
}  // namespace GoodsParamKeys

namespace __attribute__((visibility("hidden"))) GoodsParamDefaults {
extern const sead::SafeString Actor;
extern const int StockNum;  // retail default: -1 (@ 0x83f21994)
extern const int PriceOffset;  // retail default: 0 (@ 0x83f21998)
extern const bool IsDefaultFocus;  // retail default: false (@ 0x83f2199c)
}  // namespace GoodsParamDefaults

pp::VisitResult GoodsParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, GoodsParamKeys::Key, m##Key, &GoodsParam::m##Key##Override, \
                             Index, GoodsParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GoodsParam, Actor, 0);
    VISIT_FIELD(GoodsParam, StockNum, 1);
    VISIT_FIELD(GoodsParam, PriceOffset, 3);
    VISIT_FIELD(GoodsParam, IsDefaultFocus, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::shop
