#include "game/param/phive/LookIKControllerNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::LookIKControllerNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookIKControllerNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
inline constexpr char LookingControllerName[] = "LookingControllerName";
}  // namespace LookIKControllerNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) LookIKControllerNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
extern const sead::SafeString LookingControllerName;
}  // namespace LookIKControllerNamePathUnitParamDefaults

pp::VisitResult LookIKControllerNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LookIKControllerNamePathUnitParamKeys::Key, m##Key, &LookIKControllerNamePathUnitParam::m##Key##Override, \
                             Index, LookIKControllerNamePathUnitParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LookIKControllerNamePathUnitParam, Name, 0);
    VISIT_FIELD(LookIKControllerNamePathUnitParam, FilePath, 1);
    VISIT_FIELD(LookIKControllerNamePathUnitParam, LookingControllerName, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
