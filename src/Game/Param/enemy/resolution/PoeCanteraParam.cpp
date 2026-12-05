#include "game/param/enemy/PoeCanteraParam.h"

namespace pp {
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) PoeCanteraParamKeys {
inline constexpr char FallSpeed[] = "FallSpeed";
}  // namespace PoeCanteraParamKeys

pp::VisitResult PoeCanteraParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(PoeCanteraParamKeys::FallSpeed, getFallSpeed()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
