#include "game/param/perception/SightParam.h"
#include "pp/ppAlignedValueField.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Angle>;
}  // namespace pp

namespace game::perception {

namespace __attribute__((visibility("hidden"))) SightParamKeys {
inline constexpr char IsConsiderLookIKVerticalRot[] = "IsConsiderLookIKVerticalRot";
inline constexpr char UseFarSight[] = "UseFarSight";
inline constexpr char IsCastRayForSightOcclusion[] = "IsCastRayForSightOcclusion";
inline constexpr char IsUseNoOffsetBoneMatrixRayCast[] = "IsUseNoOffsetBoneMatrixRayCast";
inline constexpr char IsFilterRope[] = "IsFilterRope";
inline constexpr char IsWoodIgnore[] = "IsWoodIgnore";
inline constexpr char TrackEyePosHeightOffsetLimit[] = "TrackEyePosHeightOffsetLimit";
inline constexpr char IgnoreWeatherEffects[] = "IgnoreWeatherEffects";
inline constexpr char IgnoreGrassRange[] = "IgnoreGrassRange";
inline constexpr char IsAlertEnabled[] = "IsAlertEnabled";
inline constexpr char AlertAngle[] = "AlertAngle";
inline constexpr char AlertHorizontalRange[] = "AlertHorizontalRange";
inline constexpr char AlertVerticalCloseRangeMin[] = "AlertVerticalCloseRangeMin";
inline constexpr char AlertVerticalCloseRangeMax[] = "AlertVerticalCloseRangeMax";
inline constexpr char AlertVerticalRangeMin[] = "AlertVerticalRangeMin";
inline constexpr char AlertVerticalRangeMax[] = "AlertVerticalRangeMax";
inline constexpr char IsDiscoverEnabled[] = "IsDiscoverEnabled";
inline constexpr char DiscoverAngle[] = "DiscoverAngle";
inline constexpr char DiscoverHorizontalRange[] = "DiscoverHorizontalRange";
inline constexpr char DiscoverVerticalCloseRangeMin[] = "DiscoverVerticalCloseRangeMin";
inline constexpr char DiscoverVerticalCloseRangeMax[] = "DiscoverVerticalCloseRangeMax";
inline constexpr char DiscoverVerticalRangeMin[] = "DiscoverVerticalRangeMin";
inline constexpr char DiscoverVerticalRangeMax[] = "DiscoverVerticalRangeMax";
inline constexpr char IsTrackEnabled[] = "IsTrackEnabled";
inline constexpr char TrackAngle[] = "TrackAngle";
inline constexpr char TrackHorizontalRange[] = "TrackHorizontalRange";
inline constexpr char TrackVerticalCloseRangeMin[] = "TrackVerticalCloseRangeMin";
inline constexpr char TrackVerticalCloseRangeMax[] = "TrackVerticalCloseRangeMax";
inline constexpr char TrackVerticalRangeMin[] = "TrackVerticalRangeMin";
inline constexpr char TrackVerticalRangeMax[] = "TrackVerticalRangeMax";
}  // namespace SightParamKeys

pp::VisitResult SightParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (__builtin_expect_with_probability(pp::visitAlignedField(visitor, SightParamKeys::IsConsiderLookIKVerticalRot, getIsConsiderLookIKVerticalRot()), true, 0.7))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::UseFarSight, getUseFarSight()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::IsCastRayForSightOcclusion, getIsCastRayForSightOcclusion()))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::visitAlignedField(visitor, SightParamKeys::IsUseNoOffsetBoneMatrixRayCast, getIsUseNoOffsetBoneMatrixRayCast()), true, 0.78))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::visitAlignedField(visitor, SightParamKeys::IsFilterRope, getIsFilterRope()), true, 0.78))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::visitAlignedField(visitor, SightParamKeys::IsWoodIgnore, getIsWoodIgnore()), true, 0.78))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::TrackEyePosHeightOffsetLimit, getTrackEyePosHeightOffsetLimit())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::IgnoreWeatherEffects, getIgnoreWeatherEffects())) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::IgnoreGrassRange, getIgnoreGrassRange()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::IsAlertEnabled, getIsAlertEnabled()))
        return pp::VisitResult::Stop;
    float& alertAngleDegrees = getAlertAngleDegrees();
    float& alertAngleRadians = getAlertAngleRadians();
    if (pp::visitAlignedAngle(visitor, SightParamKeys::AlertAngle, alertAngleDegrees, alertAngleRadians))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::AlertHorizontalRange, getAlertHorizontalRange()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::AlertVerticalCloseRangeMin, getAlertVerticalCloseRangeMin()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::AlertVerticalCloseRangeMax, getAlertVerticalCloseRangeMax()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::AlertVerticalRangeMin, getAlertVerticalRangeMin()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::AlertVerticalRangeMax, getAlertVerticalRangeMax()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::IsDiscoverEnabled, getIsDiscoverEnabled()))
        return pp::VisitResult::Stop;
    float& discoverAngleDegrees = getDiscoverAngleDegrees();
    float& discoverAngleRadians = getDiscoverAngleRadians();
    if (pp::visitAlignedAngle(visitor, SightParamKeys::DiscoverAngle, discoverAngleDegrees, discoverAngleRadians))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::DiscoverHorizontalRange, getDiscoverHorizontalRange()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::DiscoverVerticalCloseRangeMin, getDiscoverVerticalCloseRangeMin()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::DiscoverVerticalCloseRangeMax, getDiscoverVerticalCloseRangeMax()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::DiscoverVerticalRangeMin, getDiscoverVerticalRangeMin()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::DiscoverVerticalRangeMax, getDiscoverVerticalRangeMax()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::IsTrackEnabled, getIsTrackEnabled()))
        return pp::VisitResult::Stop;
    float& trackAngleDegrees = getTrackAngleDegrees();
    float& trackAngleRadians = getTrackAngleRadians();
    if (pp::visitAlignedAngle(visitor, SightParamKeys::TrackAngle, trackAngleDegrees, trackAngleRadians))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::TrackHorizontalRange, getTrackHorizontalRange()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::TrackVerticalCloseRangeMin, getTrackVerticalCloseRangeMin()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::TrackVerticalCloseRangeMax, getTrackVerticalCloseRangeMax()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::TrackVerticalRangeMin, getTrackVerticalRangeMin()))
        return pp::VisitResult::Stop;
    if (pp::visitAlignedField(visitor, SightParamKeys::TrackVerticalRangeMax, getTrackVerticalRangeMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
