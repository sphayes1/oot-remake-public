#include "game/param/agl/ColorCorrectionParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ColorCorrectionParamKeys {
inline constexpr char Enable[] = "Enable";
}  // namespace ColorCorrectionParamKeys

pp::VisitResult ColorCorrectionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ColorCorrectionParamKeys::Enable, getEnable()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
