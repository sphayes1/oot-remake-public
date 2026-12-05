#include "game/param/phive/MultiBoneIKSolverParam.h"

namespace pp {
template <> struct ParamParent<phive::MultiBoneIKSolverParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MultiBoneIKSolverParamKeys {
inline constexpr char StartBone[] = "StartBone";
inline constexpr char EndBone[] = "EndBone";
}  // namespace MultiBoneIKSolverParamKeys

namespace __attribute__((visibility("hidden"))) MultiBoneIKSolverParamDefaults {
extern const sead::SafeString StartBone;
extern const sead::SafeString EndBone;
}  // namespace MultiBoneIKSolverParamDefaults

pp::VisitResult MultiBoneIKSolverParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<MultiBoneIKSolverParam>(this, MultiBoneIKSolverParamKeys::StartBone, mStartBone,
            &MultiBoneIKSolverParam::mStartBoneOverride, 0, MultiBoneIKSolverParamDefaults::StartBone))
        return pp::VisitResult::Stop;
    if (visitor.field<MultiBoneIKSolverParam>(this, MultiBoneIKSolverParamKeys::EndBone, mEndBone,
            &MultiBoneIKSolverParam::mEndBoneOverride, 1, MultiBoneIKSolverParamDefaults::EndBone))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
