#include "game/param/shop/ConditionalPriceOffsetParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::shop {

namespace __attribute__((visibility("hidden"))) ConditionalPriceOffsetParamKeys {
inline constexpr char GameDataFlag[] = "GameDataFlag";
inline constexpr char PriceOffset[] = "PriceOffset";
}  // namespace ConditionalPriceOffsetParamKeys

pp::VisitResult ConditionalPriceOffsetParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ConditionalPriceOffsetParamKeys::GameDataFlag, getGameDataFlag())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionalPriceOffsetParamKeys::PriceOffset, getPriceOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::shop
