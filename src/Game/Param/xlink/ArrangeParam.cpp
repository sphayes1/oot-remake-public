#include "game/param/xlink/ArrangeParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::xlink::ArrangeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::xlink {

namespace __attribute__((visibility("hidden"))) ArrangeParamKeys {
inline constexpr char AssetName[] = "AssetName";
inline constexpr char Variation[] = "Variation";
inline constexpr char Volume[] = "Volume";
inline constexpr char Pitch[] = "Pitch";
inline constexpr char Lpf[] = "Lpf";
inline constexpr char FadeIn[] = "FadeIn";
}  // namespace ArrangeParamKeys

namespace __attribute__((visibility("hidden"))) ArrangeParamDefaults {
extern const sead::SafeString AssetName;
extern const int Variation;  // retail default: 1 (@ 0x83f38380)
extern const float Volume;  // retail default: 1.0f (@ 0x83f38384)
extern const float Pitch;  // retail default: 1.0f (@ 0x83f38388)
extern const float Lpf;  // retail default: 0.0f (@ 0x83f3838c)
extern const float FadeIn;  // retail default: 0.0f (@ 0x83f38390)
}  // namespace ArrangeParamDefaults

pp::VisitResult ArrangeParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ArrangeParamKeys::Key, m##Key, &ArrangeParam::m##Key##Override, \
                             Index, ArrangeParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ArrangeParam, AssetName, 0);
    VISIT_FIELD(ArrangeParam, Variation, 1);
    VISIT_FIELD(ArrangeParam, Volume, 2);
    VISIT_FIELD(ArrangeParam, Pitch, 3);
    VISIT_FIELD(ArrangeParam, Lpf, 4);
    VISIT_FIELD(ArrangeParam, FadeIn, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::xlink
