#include "game/param/phive/ConstraintCommonParam.h"

namespace pp {
template <> struct ParamParent<phive::ConstraintCommonParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintCommonParamKeys {
inline constexpr char AutoRemoveOnBodyDiscontinuous[] = "AutoRemoveOnBodyDiscontinuous";
}  // namespace ConstraintCommonParamKeys

namespace __attribute__((visibility("hidden"))) ConstraintCommonParamDefaults {
extern const bool AutoRemoveOnBodyDiscontinuous;  // retail default: false (@ 0x83f8c078)
}  // namespace ConstraintCommonParamDefaults

pp::VisitResult ConstraintCommonParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ConstraintCommonParam>(this, ConstraintCommonParamKeys::AutoRemoveOnBodyDiscontinuous, mAutoRemoveOnBodyDiscontinuous,
            &ConstraintCommonParam::mAutoRemoveOnBodyDiscontinuousOverride, 0, ConstraintCommonParamDefaults::AutoRemoveOnBodyDiscontinuous))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
