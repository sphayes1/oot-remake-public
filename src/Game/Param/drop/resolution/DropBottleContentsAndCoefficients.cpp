#include "game/param/drop/DropBottleContentsAndCoefficients.h"

namespace pp {
extern template class TypedParam<game::drop::DropBottleContentsAndCoefficientsBottleItemTypeValue>;
extern template class TypedParam<game::drop::DropBottleContentsAndCoefficientsDepletedValue>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropBottleContentsAndCoefficientsKeys {
inline constexpr char BottleItemType[] = "BottleItemType";
inline constexpr char Depleted[] = "Depleted";
inline constexpr char Coefficients[] = "Coefficients";
}  // namespace DropBottleContentsAndCoefficientsKeys

pp::VisitResult DropBottleContentsAndCoefficients::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DropBottleContentsAndCoefficientsKeys::BottleItemType, getBottleItemType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DropBottleContentsAndCoefficientsKeys::Depleted, getDepleted()))
        return pp::VisitResult::Stop;
    if (visitor.field(DropBottleContentsAndCoefficientsKeys::Coefficients, getCoefficients()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
