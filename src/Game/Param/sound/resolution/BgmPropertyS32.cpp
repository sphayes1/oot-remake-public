#include "game/param/sound/BgmPropertyS32.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmPropertyS32Keys {
inline constexpr char Value[] = "Value";
}  // namespace BgmPropertyS32Keys

pp::VisitResult BgmPropertyS32::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BgmPropertyS32Keys::Value, getValue()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
