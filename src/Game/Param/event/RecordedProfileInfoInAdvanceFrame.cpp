#include "game/param/event/RecordedProfileInfoInAdvanceFrame.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::event::RecordedProfileInfoInAdvanceFrame> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) RecordedProfileInfoInAdvanceFrameKeys {
inline constexpr char CPULoad[] = "CPULoad";
inline constexpr char GPULoad[] = "GPULoad";
inline constexpr char Frame[] = "Frame";
inline constexpr char IsCutChange[] = "IsCutChange";
}  // namespace RecordedProfileInfoInAdvanceFrameKeys

namespace __attribute__((visibility("hidden"))) RecordedProfileInfoInAdvanceFrameDefaults {
extern const float CPULoad;  // retail default: 0.0f (@ 0x83f0f90c)
extern const float GPULoad;  // retail default: 0.0f (@ 0x83f0f910)
extern const float Frame;  // retail default: 0.0f (@ 0x83f0f914)
extern const bool IsCutChange;  // retail default: false (@ 0x83f0f918)
}  // namespace RecordedProfileInfoInAdvanceFrameDefaults

pp::VisitResult RecordedProfileInfoInAdvanceFrame::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, RecordedProfileInfoInAdvanceFrameKeys::Key, m##Key, &RecordedProfileInfoInAdvanceFrame::m##Key##Override, \
                             Index, RecordedProfileInfoInAdvanceFrameDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RecordedProfileInfoInAdvanceFrame, CPULoad, 0);
    VISIT_FIELD(RecordedProfileInfoInAdvanceFrame, GPULoad, 1);
    VISIT_FIELD(RecordedProfileInfoInAdvanceFrame, Frame, 2);
    VISIT_FIELD(RecordedProfileInfoInAdvanceFrame, IsCutChange, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::event
