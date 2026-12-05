#include "game/param/object/SliderBox.h"

namespace pp {
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) SliderBoxKeys {
inline constexpr char RespawnMove[] = "RespawnMove";
}  // namespace SliderBoxKeys

pp::VisitResult SliderBox::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(SliderBoxKeys::RespawnMove, getRespawnMove()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
