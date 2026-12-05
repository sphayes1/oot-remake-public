#include "game/param/life/DamageParametersValueAccess.h"

namespace game::life::DamageParametersValueAccess { class __attribute__((visibility("hidden"))) DamageParametersGuardCalculatorExtensionTypeValue; }

namespace game::life::DamageParametersValueAccess { class __attribute__((visibility("hidden"))) DamageParametersDamageCalculatorExtensionTypeValue; }

namespace pp {
extern template class TypedParam<game::life::DamageParametersValueAccess::DamageParametersGuardCalculatorExtensionTypeValue>;
extern template class TypedParam<game::life::DamageParametersValueAccess::DamageParametersDamageCalculatorExtensionTypeValue>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) DamageParametersKeys {
inline constexpr char GuardCalculatorExtensionType[] = "GuardCalculatorExtensionType";
inline constexpr char DamageCalculatorExtensionType[] = "DamageCalculatorExtensionType";
}  // namespace DamageParametersKeys

namespace [[gnu::visibility("hidden")]] DamageParametersValueAccess {
DamageParametersGuardCalculatorExtensionTypeValue& getGuardCalculatorExtensionType(DamageParameters& owner);
DamageParametersDamageCalculatorExtensionTypeValue& getDamageCalculatorExtensionType(DamageParameters& owner);
}  // namespace DamageParametersValueAccess

pp::VisitResult visitValues(DamageParameters& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(DamageParametersKeys::GuardCalculatorExtensionType, DamageParametersValueAccess::getGuardCalculatorExtensionType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(DamageParametersKeys::DamageCalculatorExtensionType, DamageParametersValueAccess::getDamageCalculatorExtensionType(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
