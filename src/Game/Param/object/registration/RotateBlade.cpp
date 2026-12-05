#include "game/param/object/RotateBlade.h"

namespace pp {
template <> struct ParamParent<game::object::RotateBlade> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::object {

namespace RotateBladeKeys {
__attribute__((visibility("hidden"))) inline constexpr char ReseteAngle[] = "ReseteAngle";
}

namespace RotateBladeDefaults {
extern __attribute__((visibility("hidden"))) const float ReseteAngle;
}

pp::VisitResult RotateBlade::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = RotateBladeKeys;
    namespace defaults = RotateBladeDefaults;

    if (registerFields(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    return visitor.field<RotateBlade>(
                this, keys::ReseteAngle, mReseteAngle,
                &RotateBlade::mReseteAngleOverride, 0, defaults::ReseteAngle)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult RotateBlade::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = RotateBladeKeys;

    if (visitValues(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    float& degrees = getReseteAngleDegrees();
    float& radians = getReseteAngleRadians();
    pp::TypedParam<pp::Angle> binding(degrees, radians);
    pp::NamedValue field{keys::ReseteAngle, &binding};
    return visitor.visit(field) == pp::VisitResult::Stop ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::object
