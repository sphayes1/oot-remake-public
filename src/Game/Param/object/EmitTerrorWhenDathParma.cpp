#include "game/param/object/EmitTerrorWhenDathParma.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::EmitTerrorWhenDathParma> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::EmitTerrorWhenDathParma>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) EmitTerrorWhenDathParmaKeys {
inline constexpr char TerrorLevel[] = "TerrorLevel";
inline constexpr char Radius[] = "Radius";
}  // namespace EmitTerrorWhenDathParmaKeys

namespace __attribute__((visibility("hidden"))) EmitTerrorWhenDathParmaDefaults {
extern const float TerrorLevel;  // retail default: 2.0f (@ 0x83f24f6c)
extern const float Radius;  // retail default: 1.0f (@ 0x83f24f70)
}  // namespace EmitTerrorWhenDathParmaDefaults

pp::VisitResult EmitTerrorWhenDathParma::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<EmitTerrorWhenDathParma>(this, EmitTerrorWhenDathParmaKeys::TerrorLevel, mTerrorLevel,
            &EmitTerrorWhenDathParma::mTerrorLevelOverride, 0, EmitTerrorWhenDathParmaDefaults::TerrorLevel))
        return pp::VisitResult::Stop;
    if (visitor.field<EmitTerrorWhenDathParma>(this, EmitTerrorWhenDathParmaKeys::Radius, mRadius,
            &EmitTerrorWhenDathParma::mRadiusOverride, 1, EmitTerrorWhenDathParmaDefaults::Radius))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
