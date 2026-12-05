#include "game/param/event/RecordedCameraInfoInAdvance.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::event::RecordedCameraInfoInAdvance> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::event::RecordedCameraInfoInAdvance>();
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) RecordedCameraInfoInAdvanceKeys {
inline constexpr char Frame[] = "Frame";
inline constexpr char CameraPos[] = "CameraPos";
inline constexpr char CameraAt[] = "CameraAt";
inline constexpr char CameraUp[] = "CameraUp";
}  // namespace RecordedCameraInfoInAdvanceKeys

namespace __attribute__((visibility("hidden"))) RecordedCameraInfoInAdvanceDefaults {
extern const float Frame;  // retail default: 0.0f (@ 0x83f0f8dc)
extern const sead::Vector3f CameraPos;
extern const sead::Vector3f CameraAt;
extern const sead::Vector3f CameraUp;
}  // namespace RecordedCameraInfoInAdvanceDefaults

pp::VisitResult RecordedCameraInfoInAdvance::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, RecordedCameraInfoInAdvanceKeys::Key, m##Key, &RecordedCameraInfoInAdvance::m##Key##Override, \
                             Index, RecordedCameraInfoInAdvanceDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RecordedCameraInfoInAdvance, Frame, 0);
    VISIT_FIELD(RecordedCameraInfoInAdvance, CameraPos, 1);
    VISIT_FIELD(RecordedCameraInfoInAdvance, CameraAt, 2);
    VISIT_FIELD(RecordedCameraInfoInAdvance, CameraUp, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::event
