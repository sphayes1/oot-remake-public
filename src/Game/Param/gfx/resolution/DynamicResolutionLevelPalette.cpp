#include "game/param/gfx/DynamicResolutionLevelPalette.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) DynamicResolutionLevelPaletteKeys {
inline constexpr char ReduceCounterMax[] = "ReduceCounterMax";
inline constexpr char IncreaseCounterMax[] = "IncreaseCounterMax";
inline constexpr char LoadThreshold[] = "LoadThreshold";
}  // namespace DynamicResolutionLevelPaletteKeys

pp::VisitResult DynamicResolutionLevelPalette::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DynamicResolutionLevelPaletteKeys::ReduceCounterMax, getReduceCounterMax())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DynamicResolutionLevelPaletteKeys::IncreaseCounterMax, getIncreaseCounterMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(DynamicResolutionLevelPaletteKeys::LoadThreshold, getLoadThreshold()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
