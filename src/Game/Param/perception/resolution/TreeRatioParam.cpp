#include "game/param/perception/TreeRatioParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::perception {

namespace __attribute__((visibility("hidden"))) TreeRatioParamKeys {
inline constexpr char ReduceRatio[] = "ReduceRatio";
inline constexpr char ReduceInfluence[] = "ReduceInfluence";
}  // namespace TreeRatioParamKeys

pp::VisitResult TreeRatioParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(TreeRatioParamKeys::ReduceRatio, getReduceRatio())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(TreeRatioParamKeys::ReduceInfluence, getReduceInfluence()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
