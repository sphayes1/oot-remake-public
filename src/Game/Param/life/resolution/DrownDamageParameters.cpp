#include "game/param/life/DrownDamageParameters.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) DrownDamageParametersKeys {
inline constexpr char IsDrownDamageEnabled[] = "IsDrownDamageEnabled";
inline constexpr char FramesToMaxLifeDamage[] = "FramesToMaxLifeDamage";
}  // namespace DrownDamageParametersKeys

pp::VisitResult DrownDamageParameters::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DrownDamageParametersKeys::IsDrownDamageEnabled, getIsDrownDamageEnabled())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DrownDamageParametersKeys::FramesToMaxLifeDamage, getFramesToMaxLifeDamage()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
