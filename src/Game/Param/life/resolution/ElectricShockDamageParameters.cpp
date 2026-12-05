#include "game/param/life/ElectricShockDamageParameters.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) ElectricShockDamageParametersKeys {
inline constexpr char Damage[] = "Damage";
}  // namespace ElectricShockDamageParametersKeys

pp::VisitResult ElectricShockDamageParameters::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ElectricShockDamageParametersKeys::Damage, getDamage()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
