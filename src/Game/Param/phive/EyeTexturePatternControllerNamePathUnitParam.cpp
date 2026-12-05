#include "game/param/phive/EyeTexturePatternControllerNamePathUnitParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::EyeTexturePatternControllerNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeTexturePatternControllerNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
inline constexpr char LookingControllerName[] = "LookingControllerName";
}  // namespace EyeTexturePatternControllerNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) EyeTexturePatternControllerNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
extern const sead::SafeString LookingControllerName;
}  // namespace EyeTexturePatternControllerNamePathUnitParamDefaults

pp::VisitResult EyeTexturePatternControllerNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EyeTexturePatternControllerNamePathUnitParamKeys::Key, m##Key, &EyeTexturePatternControllerNamePathUnitParam::m##Key##Override, \
                             Index, EyeTexturePatternControllerNamePathUnitParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EyeTexturePatternControllerNamePathUnitParam, Name, 0);
    VISIT_FIELD(EyeTexturePatternControllerNamePathUnitParam, FilePath, 1);
    VISIT_FIELD(EyeTexturePatternControllerNamePathUnitParam, LookingControllerName, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
