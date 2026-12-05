#include "game/param/life/InternalConditionDamageParameters.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) InternalConditionDamageParametersKeys {
inline constexpr char Damage[] = "Damage";
inline constexpr char ContinuousDamage[] = "ContinuousDamage";
}  // namespace InternalConditionDamageParametersKeys

pp::VisitResult InternalConditionDamageParameters::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(InternalConditionDamageParametersKeys::Damage, getDamage())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(InternalConditionDamageParametersKeys::ContinuousDamage, getContinuousDamage()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
