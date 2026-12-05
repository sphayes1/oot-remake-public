#include "game/param/sound/BgmRangeS32.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmRangeS32Keys {
inline constexpr char Min[] = "Min";
inline constexpr char Max[] = "Max";
}  // namespace BgmRangeS32Keys

pp::VisitResult BgmRangeS32::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BgmRangeS32Keys::Min, getMin())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BgmRangeS32Keys::Max, getMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
