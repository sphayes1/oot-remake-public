#include "game/param/phive/LookingControllerNamePathUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::LookingControllerNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookingControllerNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char FilePath[] = "FilePath";
inline constexpr char IsDefaultController[] = "IsDefaultController";
}  // namespace LookingControllerNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) LookingControllerNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString FilePath;
extern const bool IsDefaultController;  // retail default: false (@ 0x83f8ab14)
}  // namespace LookingControllerNamePathUnitParamDefaults

pp::VisitResult LookingControllerNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, LookingControllerNamePathUnitParamKeys::Key, m##Key, &LookingControllerNamePathUnitParam::m##Key##Override, \
                             Index, LookingControllerNamePathUnitParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LookingControllerNamePathUnitParam, Name, 0);
    VISIT_FIELD(LookingControllerNamePathUnitParam, FilePath, 1);
    VISIT_FIELD(LookingControllerNamePathUnitParam, IsDefaultController, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
