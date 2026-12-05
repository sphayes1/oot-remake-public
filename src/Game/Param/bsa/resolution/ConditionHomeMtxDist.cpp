#include "game/param/bsa/ConditionHomeMtxDist.h"

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionHomeMtxDistKeys {
inline constexpr char Angle[] = "Angle";
}

pp::VisitResult ConditionHomeMtxDist::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    auto& degrees = getAngleDegrees();
    auto& radians = getAngleRadians();
    pp::TypedParam<pp::Angle> binding(degrees, radians);
    pp::NamedValue field{ConditionHomeMtxDistKeys::Angle, &binding};
    if (visitor.visit(field) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
