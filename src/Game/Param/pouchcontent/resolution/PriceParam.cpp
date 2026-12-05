#include "game/param/pouchcontent/PriceParam.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::pouchcontent {

namespace __attribute__((visibility("hidden"))) PriceParamKeys {
inline constexpr char SellingPrice[] = "SellingPrice";
inline constexpr char BuyingPrice[] = "BuyingPrice";
}  // namespace PriceParamKeys

pp::VisitResult PriceParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PriceParamKeys::SellingPrice, getSellingPrice()))
        return pp::VisitResult::Stop;
    if (visitor.field(PriceParamKeys::BuyingPrice, getBuyingPrice()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pouchcontent
