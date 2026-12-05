#pragma GCC visibility push(hidden)
#include "game/param/attention/CheckAngle.h"
#pragma GCC visibility pop

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckAngleKeys {
inline constexpr char Angle[] = "Angle";
}

pp::VisitResult CheckAngle::vfn_19(pp::ValueVisitor& visitor) {
    auto& degrees = getAngleDegrees();
    auto& radians = getAngleRadians();
    pp::TypedParam<pp::Angle> binding(degrees, radians);
    pp::NamedValue field{CheckAngleKeys::Angle, &binding};
    if (visitor.visit(field) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
