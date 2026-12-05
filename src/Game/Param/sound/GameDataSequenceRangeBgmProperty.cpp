#include "game/param/sound/GameDataSequenceRangeBgmProperty.h"

namespace pp {
template <> struct ParamParent<game::sound::GameDataSequenceRangeBgmProperty> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) GameDataSequenceRangeBgmPropertyKeys {
inline constexpr char PropertyNameHash[] = "PropertyNameHash";
}  // namespace GameDataSequenceRangeBgmPropertyKeys

namespace __attribute__((visibility("hidden"))) GameDataSequenceRangeBgmPropertyDefaults {
extern const unsigned int PropertyNameHash;  // retail default: 0u (@ 0x83f30568)
}  // namespace GameDataSequenceRangeBgmPropertyDefaults

pp::VisitResult GameDataSequenceRangeBgmProperty::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<GameDataSequenceRangeBgmProperty>(this, GameDataSequenceRangeBgmPropertyKeys::PropertyNameHash, mPropertyNameHash,
            &GameDataSequenceRangeBgmProperty::mPropertyNameHashOverride, 1, GameDataSequenceRangeBgmPropertyDefaults::PropertyNameHash))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
