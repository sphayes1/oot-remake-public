#include "game/param/camera/CameraShakePattern.h"

namespace pp {
extern template class TypedParam<float>;
extern template class __attribute__((visibility("hidden"))) TypedParam<pp::Curve>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) CameraShakePatternKeys {
inline constexpr char ShakePower[] = "ShakePower";
inline constexpr char CurveShakeY[] = "CurveShakeY";
}

pp::VisitResult CameraShakePattern::vfn_19(pp::ValueVisitor& visitor) {
    {
        auto& value = getShakePower();
        pp::TypedParam<float> binding(value);
        pp::NamedValue field{CameraShakePatternKeys::ShakePower, &binding};
        if (visitor.visit(field) == pp::VisitResult::Stop) [[likely]]
            return pp::VisitResult::Stop;
    }
    {
        auto& value = getCurveShakeY();
        pp::TypedParam<pp::Curve> binding(value);
        pp::NamedValue field{CameraShakePatternKeys::CurveShakeY, &binding};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
