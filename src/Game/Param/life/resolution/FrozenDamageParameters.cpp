#include "game/param/life/FrozenDamageParameters.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) FrozenDamageParametersKeys {
inline constexpr char Damage[] = "Damage";
inline constexpr char ContinuousDamage[] = "ContinuousDamage";
}  // namespace FrozenDamageParametersKeys

pp::VisitResult FrozenDamageParameters::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(FrozenDamageParametersKeys::Damage, getDamage())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FrozenDamageParametersKeys::ContinuousDamage, getContinuousDamage()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
