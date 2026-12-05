#include "game/param/life/HammerShockwaveDamageParameters.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) HammerShockwaveDamageParametersKeys {
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsInstaKill[] = "IsInstaKill";
inline constexpr char Damage[] = "Damage";
}  // namespace HammerShockwaveDamageParametersKeys

pp::VisitResult HammerShockwaveDamageParameters::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(HammerShockwaveDamageParametersKeys::IsEnable, getIsEnable())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(HammerShockwaveDamageParametersKeys::IsInstaKill, getIsInstaKill()))
        return pp::VisitResult::Stop;
    if (visitor.field(HammerShockwaveDamageParametersKeys::Damage, getDamage()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
