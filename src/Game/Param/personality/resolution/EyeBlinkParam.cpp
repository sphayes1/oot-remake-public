#include "game/param/personality/EyeBlinkParam.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::personality {

namespace __attribute__((visibility("hidden"))) EyeBlinkParamKeys {
inline constexpr char RandomRange[] = "RandomRange";
inline constexpr char MinFrame[] = "MinFrame";
inline constexpr char MaxFrame[] = "MaxFrame";
}  // namespace EyeBlinkParamKeys

pp::VisitResult EyeBlinkParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EyeBlinkParamKeys::RandomRange, getRandomRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(EyeBlinkParamKeys::MinFrame, getMinFrame())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EyeBlinkParamKeys::MaxFrame, getMaxFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::personality
