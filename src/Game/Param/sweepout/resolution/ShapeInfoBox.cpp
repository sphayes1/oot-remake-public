#include "game/param/sweepout/ShapeInfoBox.h"

namespace pp {
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::sweepout {

namespace __attribute__((visibility("hidden"))) ShapeInfoBoxKeys {
inline constexpr char HalfRadius[] = "HalfRadius";
}  // namespace ShapeInfoBoxKeys

pp::VisitResult ShapeInfoBox::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ShapeInfoBoxKeys::HalfRadius, getHalfRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sweepout
