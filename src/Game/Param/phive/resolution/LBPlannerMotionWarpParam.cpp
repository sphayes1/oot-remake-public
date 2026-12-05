#include "game/param/phive/LBPlannerMotionWarpParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBPlannerMotionWarpParamKeys {
inline constexpr char Key[] = "Key";
inline constexpr char Frames[] = "Frames";
}  // namespace LBPlannerMotionWarpParamKeys

pp::VisitResult LBPlannerMotionWarpParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(LBPlannerMotionWarpParamKeys::Key, getKey()))
        return pp::VisitResult::Stop;
    if (visitor.field(LBPlannerMotionWarpParamKeys::Frames, getFrames()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
