#include "game/param/phive/MultiBoneIKSolverParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MultiBoneIKSolverParamKeys {
inline constexpr char StartBone[] = "StartBone";
inline constexpr char EndBone[] = "EndBone";
}  // namespace MultiBoneIKSolverParamKeys

pp::VisitResult MultiBoneIKSolverParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MultiBoneIKSolverParamKeys::StartBone, getStartBone())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MultiBoneIKSolverParamKeys::EndBone, getEndBone()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
