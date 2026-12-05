#include "game/param/phive/MotionMatchingAnmFrameSettingParamBase.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::MotionMatchingAnmFrameSettingParamBase> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MotionMatchingAnmFrameSettingParamBaseKeys {
inline constexpr char BeginFrame[] = "BeginFrame";
inline constexpr char EndFrame[] = "EndFrame";
inline constexpr char IsDisable[] = "IsDisable";
}  // namespace MotionMatchingAnmFrameSettingParamBaseKeys

namespace __attribute__((visibility("hidden"))) MotionMatchingAnmFrameSettingParamBaseDefaults {
extern const int BeginFrame;  // retail default: 0 (@ 0x83f8c70c)
extern const int EndFrame;  // retail default: -1 (@ 0x83f8c710)
extern const bool IsDisable;  // retail default: false (@ 0x83f8c714)
}  // namespace MotionMatchingAnmFrameSettingParamBaseDefaults

pp::VisitResult MotionMatchingAnmFrameSettingParamBase::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, MotionMatchingAnmFrameSettingParamBaseKeys::Key, m##Key, &MotionMatchingAnmFrameSettingParamBase::m##Key##Override, \
                             Index, MotionMatchingAnmFrameSettingParamBaseDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MotionMatchingAnmFrameSettingParamBase, BeginFrame, 0);
    VISIT_FIELD(MotionMatchingAnmFrameSettingParamBase, EndFrame, 1);
    VISIT_FIELD(MotionMatchingAnmFrameSettingParamBase, IsDisable, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
