#include "game/param/sound/BgmPropertyS32.h"

namespace game::sound { class BgmProperty; }

namespace pp {
template <> struct ParamParent<game::sound::BgmPropertyS32> { using Type = game::sound::BgmProperty; };
extern template class ParamClassInfo<game::sound::BgmProperty>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmPropertyS32Keys {
inline constexpr char Value[] = "Value";
}  // namespace BgmPropertyS32Keys

namespace __attribute__((visibility("hidden"))) BgmPropertyS32Defaults {
extern const int Value;  // retail default: 0 (@ 0x83f300b0)
}  // namespace BgmPropertyS32Defaults

pp::VisitResult BgmPropertyS32::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<BgmPropertyS32>(this, BgmPropertyS32Keys::Value, mValue,
            &BgmPropertyS32::mValueOverride, 0, BgmPropertyS32Defaults::Value))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
