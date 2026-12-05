#include "game/param/life/HealParameters.h"

namespace pp {
extern template class TypedParam<game::life::HealParametersHealCalculatorExtensionTypeValue>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) HealParametersKeys {
inline constexpr char HealCalculatorExtensionType[] = "HealCalculatorExtensionType";
}  // namespace HealParametersKeys

pp::VisitResult HealParameters::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(HealParametersKeys::HealCalculatorExtensionType, getHealCalculatorExtensionType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
