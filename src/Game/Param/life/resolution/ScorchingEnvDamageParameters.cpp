#include "game/param/life/ScorchingEnvDamageParameters.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) ScorchingEnvDamageParametersKeys {
inline constexpr char Damage[] = "Damage";
}  // namespace ScorchingEnvDamageParametersKeys

pp::VisitResult ScorchingEnvDamageParameters::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ScorchingEnvDamageParametersKeys::Damage, getDamage()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
