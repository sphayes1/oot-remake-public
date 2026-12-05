#include "game/param/gfx/DynamicResolutionLevelPalette.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::gfx::DynamicResolutionLevelPalette> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) DynamicResolutionLevelPaletteKeys {
inline constexpr char ReduceCounterMax[] = "ReduceCounterMax";
inline constexpr char IncreaseCounterMax[] = "IncreaseCounterMax";
inline constexpr char LoadThreshold[] = "LoadThreshold";
}  // namespace DynamicResolutionLevelPaletteKeys

namespace __attribute__((visibility("hidden"))) DynamicResolutionLevelPaletteDefaults {
extern const int ReduceCounterMax;  // retail default: 4 (@ 0x83f27cc0)
extern const int IncreaseCounterMax;  // retail default: 60 (@ 0x83f27cc4)
extern const float LoadThreshold;  // retail default: 98.0f (@ 0x83f27cc8)
}  // namespace DynamicResolutionLevelPaletteDefaults

pp::VisitResult DynamicResolutionLevelPalette::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DynamicResolutionLevelPaletteKeys::Key, m##Key, &DynamicResolutionLevelPalette::m##Key##Override, \
                             Index, DynamicResolutionLevelPaletteDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DynamicResolutionLevelPalette, ReduceCounterMax, 0);
    VISIT_FIELD(DynamicResolutionLevelPalette, IncreaseCounterMax, 1);
    VISIT_FIELD(DynamicResolutionLevelPalette, LoadThreshold, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
