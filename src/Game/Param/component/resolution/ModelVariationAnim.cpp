#include "game/param/engine/component/ModelVariationAnim.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ModelVariationAnimKeys {
inline constexpr char Fmab[] = "Fmab";
inline constexpr char Frame[] = "Frame";
inline constexpr char IsPlay[] = "IsPlay";
}  // namespace ModelVariationAnimKeys

pp::VisitResult ModelVariationAnim::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ModelVariationAnimKeys::Fmab, getFmab()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelVariationAnimKeys::Frame, getFrame())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ModelVariationAnimKeys::IsPlay, getIsPlay()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
