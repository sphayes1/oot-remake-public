#include "game/param/pouchcontent/PriceParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::pouchcontent::PriceParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::pouchcontent::PriceParam>();
}  // namespace pp

namespace game::pouchcontent {

namespace __attribute__((visibility("hidden"))) PriceParamKeys {
inline constexpr char SellingPrice[] = "SellingPrice";
inline constexpr char BuyingPrice[] = "BuyingPrice";
}  // namespace PriceParamKeys

namespace __attribute__((visibility("hidden"))) PriceParamDefaults {
extern const int SellingPrice;  // retail default: 0 (@ 0x83f25910)
extern const int BuyingPrice;  // retail default: 0 (@ 0x83f25914)
}  // namespace PriceParamDefaults

pp::VisitResult PriceParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<PriceParam>(this, PriceParamKeys::SellingPrice, mSellingPrice,
            &PriceParam::mSellingPriceOverride, 0, PriceParamDefaults::SellingPrice))
        return pp::VisitResult::Stop;
    if (visitor.field<PriceParam>(this, PriceParamKeys::BuyingPrice, mBuyingPrice,
            &PriceParam::mBuyingPriceOverride, 1, PriceParamDefaults::BuyingPrice))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pouchcontent
