#include "game/param/sound/BgmPropertyName.h"

namespace pp {
template <> struct ParamParent<game::sound::BgmPropertyName> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmPropertyNameKeys {
inline constexpr char NameHash[] = "NameHash";
}  // namespace BgmPropertyNameKeys

namespace __attribute__((visibility("hidden"))) BgmPropertyNameDefaults {
extern const unsigned int NameHash;  // retail default: 0u (@ 0x83f300ac)
}  // namespace BgmPropertyNameDefaults

pp::VisitResult BgmPropertyName::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<BgmPropertyName>(this, BgmPropertyNameKeys::NameHash, mNameHash,
            &BgmPropertyName::mNameHashOverride, 0, BgmPropertyNameDefaults::NameHash))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
