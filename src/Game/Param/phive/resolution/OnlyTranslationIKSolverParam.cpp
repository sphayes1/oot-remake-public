#include "game/param/phive/OnlyTranslationIKSolverParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) OnlyTranslationIKSolverParamKeys {
inline constexpr char TotalOffsetLengthLimit[] = "TotalOffsetLengthLimit";
}  // namespace OnlyTranslationIKSolverParamKeys

pp::VisitResult OnlyTranslationIKSolverParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(OnlyTranslationIKSolverParamKeys::TotalOffsetLengthLimit, getTotalOffsetLengthLimit()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
