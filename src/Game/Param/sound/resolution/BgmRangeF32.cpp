#include "game/param/sound/BgmRangeF32.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmRangeF32Keys {
inline constexpr char Min[] = "Min";
inline constexpr char Max[] = "Max";
}  // namespace BgmRangeF32Keys

pp::VisitResult BgmRangeF32::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BgmRangeF32Keys::Min, getMin())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BgmRangeF32Keys::Max, getMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
