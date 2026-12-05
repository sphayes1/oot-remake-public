#include "game/param/physics/ElasticBodyForce.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) ElasticBodyForceKeys {
inline constexpr char Radius[] = "Radius";
inline constexpr char Speed[] = "Speed";
}  // namespace ElasticBodyForceKeys

pp::VisitResult ElasticBodyForce::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ElasticBodyForceKeys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyForceKeys::Speed, getSpeed()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::physics
