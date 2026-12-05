#include "game/param/gfx/ResolutionParam.h"

namespace pp {
template <> struct ParamParent<game::gfx::ResolutionParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<pp::Vector2i>;
extern template class TypedParam<game::gfx::ResolutionParamResolutionLevelPaletteTypeValue>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) ResolutionParamKeys {
inline constexpr char BaseResolution[] = "BaseResolution";
inline constexpr char FinalImageResolution[] = "FinalImageResolution";
inline constexpr char ResolutionLevelPaletteType[] = "ResolutionLevelPaletteType";
}  // namespace ResolutionParamKeys

namespace __attribute__((visibility("hidden"))) ResolutionParamDefaults {
extern const pp::Vector2i BaseResolution;
extern const pp::Vector2i FinalImageResolution;
extern const ResolutionParamResolutionLevelPaletteTypeValue ResolutionLevelPaletteType;
}  // namespace ResolutionParamDefaults

pp::VisitResult ResolutionParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ResolutionParamKeys::Key, m##Key, &ResolutionParam::m##Key##Override, \
                             Index, ResolutionParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResolutionParam, BaseResolution, 0);
    VISIT_FIELD(ResolutionParam, FinalImageResolution, 1);
    VISIT_FIELD(ResolutionParam, ResolutionLevelPaletteType, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
