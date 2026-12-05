#include "game/param/phive/SnakeMultiBoneIKSolverParam.h"

namespace phive { class MultiBoneIKSolverParam; }

namespace pp {
template <> struct ParamParent<phive::SnakeMultiBoneIKSolverParam> { using Type = phive::MultiBoneIKSolverParam; };
extern template class ParamClassInfo<phive::MultiBoneIKSolverParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::SnakeMultiBoneIKSolverParamBaseForwardAxisValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) SnakeMultiBoneIKSolverParamKeys {
inline constexpr char BaseForwardAxis[] = "BaseForwardAxis";
inline constexpr char BaseUpAxis[] = "BaseUpAxis";
inline constexpr char IsReverse[] = "IsReverse";
inline constexpr char IsKeepBoneUpDir[] = "IsKeepBoneUpDir";
}  // namespace SnakeMultiBoneIKSolverParamKeys

namespace __attribute__((visibility("hidden"))) SnakeMultiBoneIKSolverParamDefaults {
extern const SnakeMultiBoneIKSolverParamBaseForwardAxisValue BaseForwardAxis;
extern const SnakeMultiBoneIKSolverParamBaseForwardAxisValue BaseUpAxis;
extern const bool IsReverse;  // retail default: false (@ 0x83f8acbc)
extern const bool IsKeepBoneUpDir;  // retail default: false (@ 0x83f8acbd)
}  // namespace SnakeMultiBoneIKSolverParamDefaults

pp::VisitResult SnakeMultiBoneIKSolverParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, SnakeMultiBoneIKSolverParamKeys::Key, m##Key, &SnakeMultiBoneIKSolverParam::m##Key##Override, \
                             Index, SnakeMultiBoneIKSolverParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SnakeMultiBoneIKSolverParam, BaseForwardAxis, 0);
    VISIT_FIELD(SnakeMultiBoneIKSolverParam, BaseUpAxis, 1);
    VISIT_FIELD(SnakeMultiBoneIKSolverParam, IsReverse, 2);
    VISIT_FIELD(SnakeMultiBoneIKSolverParam, IsKeepBoneUpDir, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
