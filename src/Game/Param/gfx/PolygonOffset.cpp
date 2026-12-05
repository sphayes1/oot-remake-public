#include "game/param/gfx/PolygonOffset.h"

namespace pp {
template <> struct ParamParent<game::gfx::PolygonOffset> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) PolygonOffsetKeys {
inline constexpr char Offset[] = "Offset";
inline constexpr char Scale[] = "Scale";
}  // namespace PolygonOffsetKeys

namespace __attribute__((visibility("hidden"))) PolygonOffsetDefaults {
extern const float Offset;  // retail default: 3.0f (@ 0x83f28248)
extern const float Scale;  // retail default: 0.2f (@ 0x83f2824c)
}  // namespace PolygonOffsetDefaults

pp::VisitResult PolygonOffset::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<PolygonOffset>(this, PolygonOffsetKeys::Offset, mOffset,
            &PolygonOffset::mOffsetOverride, 0, PolygonOffsetDefaults::Offset))
        return pp::VisitResult::Stop;
    if (visitor.field<PolygonOffset>(this, PolygonOffsetKeys::Scale, mScale,
            &PolygonOffset::mScaleOverride, 1, PolygonOffsetDefaults::Scale))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
