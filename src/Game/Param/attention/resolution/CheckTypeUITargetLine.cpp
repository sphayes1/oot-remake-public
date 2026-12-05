#include "game/param/attention/CheckTypeUITargetLine.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckTypeUITargetLineKeys {
inline constexpr char DistanceMax[] = "DistanceMax";
inline constexpr char IsNoCheckHit[] = "IsNoCheckHit";
}  // namespace CheckTypeUITargetLineKeys

pp::VisitResult CheckTypeUITargetLine::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CheckTypeUITargetLineKeys::DistanceMax, getDistanceMax())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeUITargetLineKeys::IsNoCheckHit, getIsNoCheckHit()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
