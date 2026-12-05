#include "game/param/phive/MotionMatchingAnmFrameSettingParamBase.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MotionMatchingAnmFrameSettingParamBaseKeys {
inline constexpr char BeginFrame[] = "BeginFrame";
inline constexpr char EndFrame[] = "EndFrame";
inline constexpr char IsDisable[] = "IsDisable";
}  // namespace MotionMatchingAnmFrameSettingParamBaseKeys

pp::VisitResult MotionMatchingAnmFrameSettingParamBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MotionMatchingAnmFrameSettingParamBaseKeys::BeginFrame, getBeginFrame())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MotionMatchingAnmFrameSettingParamBaseKeys::EndFrame, getEndFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(MotionMatchingAnmFrameSettingParamBaseKeys::IsDisable, getIsDisable()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
