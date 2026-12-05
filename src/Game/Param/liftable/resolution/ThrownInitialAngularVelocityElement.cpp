#include "game/param/liftable/ThrownInitialAngularVelocityElement.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<game::liftable::ThrownInitialAngularVelocityElementVariationValue>;
}  // namespace pp

namespace game::liftable {

namespace __attribute__((visibility("hidden"))) ThrownInitialAngularVelocityElementKeys {
inline constexpr char Variation[] = "Variation";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char MinVelocity[] = "MinVelocity";
inline constexpr char MaxVelocity[] = "MaxVelocity";
}  // namespace ThrownInitialAngularVelocityElementKeys

pp::VisitResult ThrownInitialAngularVelocityElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ThrownInitialAngularVelocityElementKeys::Variation, getVariation())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ThrownInitialAngularVelocityElementKeys::Velocity, getVelocity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ThrownInitialAngularVelocityElementKeys::MinVelocity, getMinVelocity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ThrownInitialAngularVelocityElementKeys::MaxVelocity, getMaxVelocity()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::liftable
