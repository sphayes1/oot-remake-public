#include "game/param/capture/CaptureCamera.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::capture::CaptureCamera> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::capture {

namespace __attribute__((visibility("hidden"))) CaptureCameraKeys {
inline constexpr char CameraPos[] = "CameraPos";
inline constexpr char IsSetCameraAt[] = "IsSetCameraAt";
inline constexpr char CameraAt[] = "CameraAt";
inline constexpr char CameraRotate[] = "CameraRotate";
inline constexpr char IsRotateAroundCameraAt[] = "IsRotateAroundCameraAt";
inline constexpr char CameraFovy[] = "CameraFovy";
inline constexpr char IsSetNearFar[] = "IsSetNearFar";
inline constexpr char Near[] = "Near";
inline constexpr char Far[] = "Far";
}  // namespace CaptureCameraKeys

namespace __attribute__((visibility("hidden"))) CaptureCameraDefaults {
extern const sead::Vector3f CameraPos;
extern const bool IsSetCameraAt;  // retail default: false (@ 0x83f14754)
extern const sead::Vector3f CameraAt;
extern const sead::Vector2f CameraRotate;
extern const bool IsRotateAroundCameraAt;  // retail default: false (@ 0x83f1476c)
extern const float CameraFovy;  // retail default: 5.0f (@ 0x83f14770)
extern const bool IsSetNearFar;  // retail default: false (@ 0x83f14774)
extern const float Near;  // retail default: 0.01f (@ 0x83f14778)
extern const float Far;  // retail default: 1000.0f (@ 0x83f1477c)
}  // namespace CaptureCameraDefaults

pp::VisitResult CaptureCamera::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CaptureCameraKeys::Key, m##Key, &CaptureCamera::m##Key##Override, \
                             Index, CaptureCameraDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CaptureCamera, CameraPos, 0);
    VISIT_FIELD(CaptureCamera, IsSetCameraAt, 1);
    VISIT_FIELD(CaptureCamera, CameraAt, 2);
    VISIT_FIELD(CaptureCamera, CameraRotate, 3);
    VISIT_FIELD(CaptureCamera, IsRotateAroundCameraAt, 4);
    VISIT_FIELD(CaptureCamera, CameraFovy, 5);
    VISIT_FIELD(CaptureCamera, IsSetNearFar, 6);
    VISIT_FIELD(CaptureCamera, Near, 7);
    VISIT_FIELD(CaptureCamera, Far, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::capture
