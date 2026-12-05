#include "game/param/phive/OnlyTranslationIKSolverParam.h"

namespace pp {
template <> struct ParamParent<phive::OnlyTranslationIKSolverParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) OnlyTranslationIKSolverParamKeys {
inline constexpr char TotalOffsetLengthLimit[] = "TotalOffsetLengthLimit";
}  // namespace OnlyTranslationIKSolverParamKeys

namespace __attribute__((visibility("hidden"))) OnlyTranslationIKSolverParamDefaults {
extern const float TotalOffsetLengthLimit;  // retail default: 0.0f (@ 0x83f88a14)
}  // namespace OnlyTranslationIKSolverParamDefaults

pp::VisitResult OnlyTranslationIKSolverParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<OnlyTranslationIKSolverParam>(this, OnlyTranslationIKSolverParamKeys::TotalOffsetLengthLimit, mTotalOffsetLengthLimit,
            &OnlyTranslationIKSolverParam::mTotalOffsetLengthLimitOverride, 1, OnlyTranslationIKSolverParamDefaults::TotalOffsetLengthLimit))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
