#include "game/param/gamebalance/ActorDefeatedNumGameDataElement.h"

namespace pp {
template <> struct ParamParent<game::gamebalance::ActorDefeatedNumGameDataElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::gamebalance {

namespace __attribute__((visibility("hidden"))) ActorDefeatedNumGameDataElementKeys {
inline constexpr char DefeatedNumGameDataHash[] = "DefeatedNumGameDataHash";
}  // namespace ActorDefeatedNumGameDataElementKeys

namespace __attribute__((visibility("hidden"))) ActorDefeatedNumGameDataElementDefaults {
extern const unsigned int DefeatedNumGameDataHash;  // retail default: 0u (@ 0x83f21c38)
}  // namespace ActorDefeatedNumGameDataElementDefaults

pp::VisitResult ActorDefeatedNumGameDataElement::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ActorDefeatedNumGameDataElement>(this, ActorDefeatedNumGameDataElementKeys::DefeatedNumGameDataHash, mDefeatedNumGameDataHash,
            &ActorDefeatedNumGameDataElement::mDefeatedNumGameDataHashOverride, 0, ActorDefeatedNumGameDataElementDefaults::DefeatedNumGameDataHash))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gamebalance
