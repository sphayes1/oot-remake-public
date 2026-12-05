#include "game/param/component/MotionMatchingParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) MotionMatchingParamKeys {
inline constexpr char ControllerParamPath[] = "ControllerParamPath";
inline constexpr char IsUseResource[] = "IsUseResource";
}  // namespace MotionMatchingParamKeys

pp::VisitResult MotionMatchingParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(MotionMatchingParamKeys::ControllerParamPath, getControllerParamPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(MotionMatchingParamKeys::IsUseResource, getIsUseResource()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
