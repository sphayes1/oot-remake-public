#include "game/param/component/ModelDebugParam.h"

namespace pp {
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ModelDebugParamKeys {
inline constexpr char DebugMulColor[] = "DebugMulColor";
inline constexpr char DebugAddColor[] = "DebugAddColor";
}  // namespace ModelDebugParamKeys

pp::VisitResult ModelDebugParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ModelDebugParamKeys::DebugMulColor, getDebugMulColor())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ModelDebugParamKeys::DebugAddColor, getDebugAddColor()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
