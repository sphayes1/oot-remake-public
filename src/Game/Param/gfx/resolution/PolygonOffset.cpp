#include "game/param/gfx/PolygonOffset.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) PolygonOffsetKeys {
inline constexpr char Offset[] = "Offset";
inline constexpr char Scale[] = "Scale";
}  // namespace PolygonOffsetKeys

pp::VisitResult PolygonOffset::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PolygonOffsetKeys::Offset, getOffset())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PolygonOffsetKeys::Scale, getScale()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
