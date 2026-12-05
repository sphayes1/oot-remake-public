#include "game/param/component/SnapshotParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::SnapshotParamSnapshotIDValue>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) SnapshotParamKeys {
inline constexpr char SnapshotID[] = "SnapshotID";
inline constexpr char IsJoinToOtherActorSnapshot[] = "IsJoinToOtherActorSnapshot";
inline constexpr char IsInvisibleOnTakeInMaterialPass[] = "IsInvisibleOnTakeInMaterialPass";
inline constexpr char IsUseSnapshotEnv[] = "IsUseSnapshotEnv";
inline constexpr char IsCreateCopyBuffer[] = "IsCreateCopyBuffer";
inline constexpr char Width[] = "Width";
inline constexpr char Height[] = "Height";
inline constexpr char ClearColor[] = "ClearColor";
inline constexpr char IsReverseX[] = "IsReverseX";
inline constexpr char CameraPosition[] = "CameraPosition";
inline constexpr char CameraAt[] = "CameraAt";
inline constexpr char Near[] = "Near";
inline constexpr char Far[] = "Far";
inline constexpr char FovyDeg[] = "FovyDeg";
inline constexpr char Saturation[] = "Saturation";
inline constexpr char StrokeScaleMax[] = "StrokeScaleMax";
inline constexpr char StrokeScaleMin[] = "StrokeScaleMin";
inline constexpr char StrokeAngle[] = "StrokeAngle";
inline constexpr char ColorShiftRange[] = "ColorShiftRange";
inline constexpr char ColorShiftFrequency[] = "ColorShiftFrequency";
inline constexpr char ColorShiftProbability[] = "ColorShiftProbability";
inline constexpr char IsDrawBackgroundDistortion[] = "IsDrawBackgroundDistortion";
inline constexpr char BackgroundImageAlbedo[] = "BackgroundImageAlbedo";
inline constexpr char BackgroundStrokeScaleMax[] = "BackgroundStrokeScaleMax";
inline constexpr char BackgroundStrokeScaleMin[] = "BackgroundStrokeScaleMin";
inline constexpr char BackgroundStrokeRangeMax[] = "BackgroundStrokeRangeMax";
inline constexpr char BackgroundStrokeRangeMin[] = "BackgroundStrokeRangeMin";
inline constexpr char UVMin[] = "UVMin";
inline constexpr char UVMax[] = "UVMax";
}  // namespace SnapshotParamKeys

pp::VisitResult SnapshotParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SnapshotParamKeys::SnapshotID, getSnapshotID())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::IsJoinToOtherActorSnapshot, getIsJoinToOtherActorSnapshot()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::IsInvisibleOnTakeInMaterialPass, getIsInvisibleOnTakeInMaterialPass()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::IsUseSnapshotEnv, getIsUseSnapshotEnv()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::IsCreateCopyBuffer, getIsCreateCopyBuffer()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::Width, getWidth()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::Height, getHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::ClearColor, getClearColor()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::IsReverseX, getIsReverseX()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::CameraPosition, getCameraPosition()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::CameraAt, getCameraAt()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::Near, getNear()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::Far, getFar()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::FovyDeg, getFovyDeg()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::Saturation, getSaturation()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::StrokeScaleMax, getStrokeScaleMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::StrokeScaleMin, getStrokeScaleMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::StrokeAngle, getStrokeAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::ColorShiftRange, getColorShiftRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::ColorShiftFrequency, getColorShiftFrequency()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::ColorShiftProbability, getColorShiftProbability()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::IsDrawBackgroundDistortion, getIsDrawBackgroundDistortion()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::BackgroundImageAlbedo, getBackgroundImageAlbedo()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::BackgroundStrokeScaleMax, getBackgroundStrokeScaleMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::BackgroundStrokeScaleMin, getBackgroundStrokeScaleMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::BackgroundStrokeRangeMax, getBackgroundStrokeRangeMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::BackgroundStrokeRangeMin, getBackgroundStrokeRangeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::UVMin, getUVMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(SnapshotParamKeys::UVMax, getUVMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
