#include "game/param/engine/component/ModelVariationAnim.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<engine::component::ModelVariationAnim> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ModelVariationAnimKeys {
inline constexpr char Fmab[] = "Fmab";
inline constexpr char Frame[] = "Frame";
inline constexpr char IsPlay[] = "IsPlay";
}  // namespace ModelVariationAnimKeys

namespace __attribute__((visibility("hidden"))) ModelVariationAnimDefaults {
extern const sead::SafeString Fmab;
extern const float Frame;  // retail default: 0.0f (@ 0x83f90704)
extern const bool IsPlay;  // retail default: true (@ 0x83f90708)
}  // namespace ModelVariationAnimDefaults

pp::VisitResult ModelVariationAnim::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ModelVariationAnimKeys::Key, m##Key, &ModelVariationAnim::m##Key##Override, \
                             Index, ModelVariationAnimDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ModelVariationAnim, Fmab, 0);
    VISIT_FIELD(ModelVariationAnim, Frame, 1);
    VISIT_FIELD(ModelVariationAnim, IsPlay, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
