#include "game/param/gfx/ModelViewerHdriParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::gfx::ModelViewerHdriParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) ModelViewerHdriParamKeys {
inline constexpr char EnvPaletteName[] = "EnvPaletteName";
inline constexpr char LabelName[] = "LabelName";
inline constexpr char RotateY[] = "RotateY";
}  // namespace ModelViewerHdriParamKeys

namespace __attribute__((visibility("hidden"))) ModelViewerHdriParamDefaults {
extern const sead::SafeString EnvPaletteName;
extern const sead::SafeString LabelName;
extern const float RotateY;  // retail default: 0.0f (@ 0x83f28238)
}  // namespace ModelViewerHdriParamDefaults

pp::VisitResult ModelViewerHdriParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ModelViewerHdriParamKeys::Key, m##Key, &ModelViewerHdriParam::m##Key##Override, \
                             Index, ModelViewerHdriParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ModelViewerHdriParam, EnvPaletteName, 0);
    VISIT_FIELD(ModelViewerHdriParam, LabelName, 1);
    VISIT_FIELD(ModelViewerHdriParam, RotateY, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
