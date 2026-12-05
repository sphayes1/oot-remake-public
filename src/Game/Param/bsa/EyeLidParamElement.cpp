#include "game/param/bsa/EyeLidParamElement.h"
#include "pp/ppRotation3fBinding.h"

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) EyeLidParamElementKeys {
inline constexpr char CloseOffset[] = "CloseOffset";
}

pp::VisitResult EyeLidParamElement::vfn_19(pp::ValueVisitor& visitor) {
    auto& degrees = getCloseOffsetDegrees();
    auto& radians = getCloseOffsetRadians();
    pp::Rotation3fBinding binding(degrees, radians);
    pp::NamedValue field{EyeLidParamElementKeys::CloseOffset, &binding};
    if (visitor.visit(field) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
