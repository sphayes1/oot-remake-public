#include "game/param/drop/DropDepletedValueParam.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropDepletedValueParamKeys {
inline constexpr char NowNum[] = "NowNum";
inline constexpr char MaxNum[] = "MaxNum";
}  // namespace DropDepletedValueParamKeys

pp::VisitResult DropDepletedValueParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DropDepletedValueParamKeys::NowNum, getNowNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(DropDepletedValueParamKeys::MaxNum, getMaxNum()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
