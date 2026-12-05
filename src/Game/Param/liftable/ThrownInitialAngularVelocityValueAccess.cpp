#include "game/param/liftable/ThrownInitialAngularVelocityValueAccess.h"

namespace game::liftable::ThrownInitialAngularVelocityValueAccess { class __attribute__((visibility("hidden"))) ThrownInitialAngularVelocityVelocitySpaceValue; }

namespace pp {
extern template class TypedParam<game::liftable::ThrownInitialAngularVelocityValueAccess::ThrownInitialAngularVelocityVelocitySpaceValue>;
}  // namespace pp

namespace game::liftable {

namespace __attribute__((visibility("hidden"))) ThrownInitialAngularVelocityKeys {
inline constexpr char VelocitySpace[] = "VelocitySpace";
}  // namespace ThrownInitialAngularVelocityKeys

namespace [[gnu::visibility("hidden")]] ThrownInitialAngularVelocityValueAccess {
ThrownInitialAngularVelocityVelocitySpaceValue& getVelocitySpace(ThrownInitialAngularVelocity& owner);
}  // namespace ThrownInitialAngularVelocityValueAccess

pp::VisitResult visitValues(ThrownInitialAngularVelocity& owner, pp::ValueVisitor& visitor) {
    if (visitor.field(ThrownInitialAngularVelocityKeys::VelocitySpace, ThrownInitialAngularVelocityValueAccess::getVelocitySpace(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::liftable
