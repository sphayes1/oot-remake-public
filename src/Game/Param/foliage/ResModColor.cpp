#include "game/param/foliage/ResModColor.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::foliage::ResModColor> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResModColorKeys {
inline constexpr char Color[] = "Color";
inline constexpr char AlbExtractBias[] = "AlbExtractBias";
inline constexpr char AlbExtractReverse[] = "AlbExtractReverse";
inline constexpr char AgeRange[] = "AgeRange";
inline constexpr char AgeGrad[] = "AgeGrad";
}  // namespace ResModColorKeys

namespace __attribute__((visibility("hidden"))) ResModColorDefaults {
extern const pp::Color4f Color;
extern const float AlbExtractBias;  // retail default: 0.5f (@ 0x83f0fd6c)
extern const bool AlbExtractReverse;  // retail default: false (@ 0x83f0fd70)
extern const float AgeRange;  // retail default: 0.0f (@ 0x83f0fd74)
extern const float AgeGrad;  // retail default: 0.0f (@ 0x83f0fd78)
}  // namespace ResModColorDefaults

pp::VisitResult ResModColor::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResModColorKeys::Key, m##Key, &ResModColor::m##Key##Override, \
                             Index, ResModColorDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResModColor, Color, 0);
    VISIT_FIELD(ResModColor, AlbExtractBias, 1);
    VISIT_FIELD(ResModColor, AlbExtractReverse, 2);
    VISIT_FIELD(ResModColor, AgeRange, 3);
    VISIT_FIELD(ResModColor, AgeGrad, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
