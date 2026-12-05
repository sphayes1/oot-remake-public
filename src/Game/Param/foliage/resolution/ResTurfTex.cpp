#include "game/param/foliage/ResTurfTex.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResTurfTexKeys {
inline constexpr char Tex[] = "Tex";
inline constexpr char ColorScale[] = "ColorScale";
inline constexpr char Weight[] = "Weight";
}  // namespace ResTurfTexKeys

pp::VisitResult ResTurfTex::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ResTurfTexKeys::Tex, getTex()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResTurfTexKeys::ColorScale, getColorScale())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResTurfTexKeys::Weight, getWeight()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
