#include "game/param/gfx/ResolutionParam.h"

namespace pp {
extern template class TypedParam<pp::Vector2i>;
extern template class TypedParam<game::gfx::ResolutionParamResolutionLevelPaletteTypeValue>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) ResolutionParamKeys {
inline constexpr char BaseResolution[] = "BaseResolution";
inline constexpr char FinalImageResolution[] = "FinalImageResolution";
inline constexpr char ResolutionLevelPaletteType[] = "ResolutionLevelPaletteType";
}  // namespace ResolutionParamKeys

pp::VisitResult ResolutionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ResolutionParamKeys::BaseResolution, getBaseResolution())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResolutionParamKeys::FinalImageResolution, getFinalImageResolution()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResolutionParamKeys::ResolutionLevelPaletteType, getResolutionLevelPaletteType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
