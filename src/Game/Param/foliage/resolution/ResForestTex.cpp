#include "game/param/foliage/ResForestTex.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResForestTexKeys {
inline constexpr char Tex[] = "Tex";
inline constexpr char ColorScale[] = "ColorScale";
inline constexpr char Weight[] = "Weight";
}  // namespace ResForestTexKeys

pp::VisitResult ResForestTex::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ResForestTexKeys::Tex, getTex()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResForestTexKeys::ColorScale, getColorScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResForestTexKeys::Weight, getWeight()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
