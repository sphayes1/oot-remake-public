#include "game/param/foliage/ResForestTex.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::foliage::ResForestTex> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResForestTexKeys {
inline constexpr char Tex[] = "Tex";
inline constexpr char ColorScale[] = "ColorScale";
inline constexpr char Weight[] = "Weight";
}  // namespace ResForestTexKeys

namespace __attribute__((visibility("hidden"))) ResForestTexDefaults {
extern const sead::SafeString Tex;
extern const pp::Color4f ColorScale;
extern const float Weight;  // retail default: 1.0f (@ 0x83f0fd34)
}  // namespace ResForestTexDefaults

pp::VisitResult ResForestTex::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResForestTexKeys::Key, m##Key, &ResForestTex::m##Key##Override, \
                             Index, ResForestTexDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResForestTex, Tex, 0);
    VISIT_FIELD(ResForestTex, ColorScale, 1);
    VISIT_FIELD(ResForestTex, Weight, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
