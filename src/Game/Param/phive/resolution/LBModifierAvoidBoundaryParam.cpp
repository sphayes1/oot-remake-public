#include "game/param/phive/LBModifierAvoidBoundaryParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBModifierAvoidBoundaryParamKeys {
inline constexpr char CheckDist[] = "CheckDist";
inline constexpr char CheckBoundaryDiffAngleDeg[] = "CheckBoundaryDiffAngleDeg";
}  // namespace LBModifierAvoidBoundaryParamKeys

pp::VisitResult LBModifierAvoidBoundaryParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(LBModifierAvoidBoundaryParamKeys::CheckDist, getCheckDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(LBModifierAvoidBoundaryParamKeys::CheckBoundaryDiffAngleDeg, getCheckBoundaryDiffAngleDeg()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
