#include "game/param/life/BurnDamageParameters.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) BurnDamageParametersKeys {
inline constexpr char IgnitionDamage[] = "IgnitionDamage";
inline constexpr char BurnContinuousDamage[] = "BurnContinuousDamage";
}  // namespace BurnDamageParametersKeys

pp::VisitResult BurnDamageParameters::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BurnDamageParametersKeys::IgnitionDamage, getIgnitionDamage())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BurnDamageParametersKeys::BurnContinuousDamage, getBurnContinuousDamage()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
