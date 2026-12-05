#include "game/param/foliage/ResTurfTex.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::foliage::ResTurfTex> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResTurfTexKeys {
inline constexpr char Tex[] = "Tex";
inline constexpr char ColorScale[] = "ColorScale";
inline constexpr char Weight[] = "Weight";
}  // namespace ResTurfTexKeys

namespace __attribute__((visibility("hidden"))) ResTurfTexDefaults {
extern const sead::SafeString Tex;
extern const pp::Color4f ColorScale;
extern const float Weight;  // retail default: 1.0f (@ 0x83f0ff60)
}  // namespace ResTurfTexDefaults

pp::VisitResult ResTurfTex::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResTurfTexKeys::Key, m##Key, &ResTurfTex::m##Key##Override, \
                             Index, ResTurfTexDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResTurfTex, Tex, 0);
    VISIT_FIELD(ResTurfTex, ColorScale, 1);
    VISIT_FIELD(ResTurfTex, Weight, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
