#include "game/param/phive/LocomotionBehaviorPipelineNamePathUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LocomotionBehaviorPipelineNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Path[] = "Path";
}  // namespace LocomotionBehaviorPipelineNamePathUnitParamKeys

pp::VisitResult LocomotionBehaviorPipelineNamePathUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LocomotionBehaviorPipelineNamePathUnitParamKeys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LocomotionBehaviorPipelineNamePathUnitParamKeys::Path, getPath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
