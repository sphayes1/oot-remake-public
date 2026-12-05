#include "game/param/perception/SightParam.h"
#include "pp/ppFieldRegistration.h"
#include "pp/ppParamVisitProfile.h"

namespace game::perception { class SenseParamBase; }

namespace pp {
template <> struct ParamParent<game::perception::SightParam> { using Type = game::perception::SenseParamBase; };
extern template class ParamClassInfo<game::perception::SenseParamBase>;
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

namespace __attribute__((visibility("hidden"))) SightParamDefaults {
extern const bool IsConsiderLookIKVerticalRot;  // retail default: true (@ 0x83f29c70)
extern const bool UseFarSight;  // retail default: false (@ 0x83f29c71)
extern const bool IsCastRayForSightOcclusion;  // retail default: true (@ 0x83f29c72)
extern const bool IsUseNoOffsetBoneMatrixRayCast;  // retail default: false (@ 0x83f29c73)
extern const bool IsFilterRope;  // retail default: false (@ 0x83f29c74)
extern const bool IsWoodIgnore;  // retail default: false (@ 0x83f29c75)
extern const float TrackEyePosHeightOffsetLimit;  // retail default: 2.0f (@ 0x83f29c78)
extern const bool IgnoreWeatherEffects;  // retail default: false (@ 0x83f29c7c)
extern const float IgnoreGrassRange;  // retail default: 2.0f (@ 0x83f29c80)
extern const bool IsAlertEnabled;  // retail default: true (@ 0x83f29c84)
extern const pp::Angle AlertAngle;
extern const float AlertHorizontalRange;  // retail default: 40.0f (@ 0x83f29c8c)
extern const float AlertVerticalCloseRangeMin;  // retail default: 0.0f (@ 0x83f29c90)
extern const float AlertVerticalCloseRangeMax;  // retail default: 1.0f (@ 0x83f29c94)
extern const float AlertVerticalRangeMin;  // retail default: -10.0f (@ 0x83f29c98)
extern const float AlertVerticalRangeMax;  // retail default: 5.0f (@ 0x83f29c9c)
extern const bool IsDiscoverEnabled;  // retail default: true (@ 0x83f29ca0)
extern const pp::Angle DiscoverAngle;
extern const float DiscoverHorizontalRange;  // retail default: 30.0f (@ 0x83f29ca8)
extern const float DiscoverVerticalCloseRangeMin;  // retail default: 0.0f (@ 0x83f29cac)
extern const float DiscoverVerticalCloseRangeMax;  // retail default: 1.0f (@ 0x83f29cb0)
extern const float DiscoverVerticalRangeMin;  // retail default: -10.0f (@ 0x83f29cb4)
extern const float DiscoverVerticalRangeMax;  // retail default: 5.0f (@ 0x83f29cb8)
extern const bool IsTrackEnabled;  // retail default: true (@ 0x83f29cbc)
extern const pp::Angle TrackAngle;
extern const float TrackHorizontalRange;  // retail default: 100.0f (@ 0x83f29cc4)
extern const float TrackVerticalCloseRangeMin;  // retail default: -30.0f (@ 0x83f29cc8)
extern const float TrackVerticalCloseRangeMax;  // retail default: 30.0f (@ 0x83f29ccc)
extern const float TrackVerticalRangeMin;  // retail default: -30.0f (@ 0x83f29cd0)
extern const float TrackVerticalRangeMax;  // retail default: 30.0f (@ 0x83f29cd4)
}  // namespace SightParamDefaults

pp::VisitResult SightParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitFieldRegistration<Owner, (Index == 0)>(visitor, this, SightParamKeys::Key, m##Key, &SightParam::m##Key##Override, \
                             Index, SightParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SightParam, IsConsiderLookIKVerticalRot, 0);
    VISIT_FIELD(SightParam, UseFarSight, 1);
    VISIT_FIELD(SightParam, IsCastRayForSightOcclusion, 2);
    VISIT_FIELD(SightParam, IsUseNoOffsetBoneMatrixRayCast, 3);
    VISIT_FIELD(SightParam, IsFilterRope, 4);
    VISIT_FIELD(SightParam, IsWoodIgnore, 5);
    VISIT_FIELD(SightParam, TrackEyePosHeightOffsetLimit, 6);
    VISIT_FIELD(SightParam, IgnoreWeatherEffects, 7);
    VISIT_FIELD(SightParam, IgnoreGrassRange, 8);
    VISIT_FIELD(SightParam, IsAlertEnabled, 9);
    VISIT_FIELD(SightParam, AlertAngle, 10);
    VISIT_FIELD(SightParam, AlertHorizontalRange, 11);
    VISIT_FIELD(SightParam, AlertVerticalCloseRangeMin, 12);
    VISIT_FIELD(SightParam, AlertVerticalCloseRangeMax, 13);
    VISIT_FIELD(SightParam, AlertVerticalRangeMin, 14);
    VISIT_FIELD(SightParam, AlertVerticalRangeMax, 15);
    VISIT_FIELD(SightParam, IsDiscoverEnabled, 16);
    VISIT_FIELD(SightParam, DiscoverAngle, 17);
    VISIT_FIELD(SightParam, DiscoverHorizontalRange, 18);
    VISIT_FIELD(SightParam, DiscoverVerticalCloseRangeMin, 19);
    VISIT_FIELD(SightParam, DiscoverVerticalCloseRangeMax, 20);
    VISIT_FIELD(SightParam, DiscoverVerticalRangeMin, 21);
    VISIT_FIELD(SightParam, DiscoverVerticalRangeMax, 22);
    VISIT_FIELD(SightParam, IsTrackEnabled, 23);
    VISIT_FIELD(SightParam, TrackAngle, 24);
    VISIT_FIELD(SightParam, TrackHorizontalRange, 25);
    VISIT_FIELD(SightParam, TrackVerticalCloseRangeMin, 26);
    VISIT_FIELD(SightParam, TrackVerticalCloseRangeMax, 27);
    VISIT_FIELD(SightParam, TrackVerticalRangeMin, 28);
    VISIT_FIELD(SightParam, TrackVerticalRangeMax, 29);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
