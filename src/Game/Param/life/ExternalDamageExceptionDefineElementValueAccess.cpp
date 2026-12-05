#include "game/param/life/ExternalDamageExceptionDefineElementValueAccess.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) ExternalDamageExceptionDefineElementKeys {
inline constexpr char DamagePosHeightLimit[] = "DamagePosHeightLimit";
}  // namespace ExternalDamageExceptionDefineElementKeys

namespace [[gnu::visibility("hidden")]] ExternalDamageExceptionDefineElementValueAccess {
float& getDamagePosHeightLimit(ExternalDamageExceptionDefineElement& owner);
}  // namespace ExternalDamageExceptionDefineElementValueAccess

pp::VisitResult visitValues(ExternalDamageExceptionDefineElement& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(ExternalDamageExceptionDefineElementKeys::DamagePosHeightLimit, ExternalDamageExceptionDefineElementValueAccess::getDamagePosHeightLimit(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::life
