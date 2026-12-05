#include "game/param/enemy/KotakeKoumeTwinrovaGuardBreakBulletParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) KotakeKoumeTwinrovaGuardBreakBulletParamKeys {
inline constexpr char GuardBreakAfterDamageTime[] = "GuardBreakAfterDamageTime";
}  // namespace KotakeKoumeTwinrovaGuardBreakBulletParamKeys

pp::VisitResult KotakeKoumeTwinrovaGuardBreakBulletParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(KotakeKoumeTwinrovaGuardBreakBulletParamKeys::GuardBreakAfterDamageTime, getGuardBreakAfterDamageTime()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
