#include "game/param/physics/ElasticBodyForce.h"

namespace pp {
template <> struct ParamParent<game::physics::ElasticBodyForce> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) ElasticBodyForceKeys {
inline constexpr char Radius[] = "Radius";
inline constexpr char Speed[] = "Speed";
}  // namespace ElasticBodyForceKeys

namespace __attribute__((visibility("hidden"))) ElasticBodyForceDefaults {
extern const float Radius;  // retail default: 0.0f (@ 0x83f20e7c)
extern const float Speed;  // retail default: 0.0f (@ 0x83f20e80)
}  // namespace ElasticBodyForceDefaults

pp::VisitResult ElasticBodyForce::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ElasticBodyForce>(this, ElasticBodyForceKeys::Radius, mRadius,
            &ElasticBodyForce::mRadiusOverride, 0, ElasticBodyForceDefaults::Radius))
        return pp::VisitResult::Stop;
    if (visitor.field<ElasticBodyForce>(this, ElasticBodyForceKeys::Speed, mSpeed,
            &ElasticBodyForce::mSpeedOverride, 1, ElasticBodyForceDefaults::Speed))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::physics
