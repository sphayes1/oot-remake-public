#include "game/param/camera/PlayerCameraParamTail.h"
#include "pp/ppInlineCurveRegistration.h"
#include "pp/ppParamVisitProfile.h"

namespace game::camera { class PlayerCameraParamCommon; }

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamTail> { using Type = game::camera::PlayerCameraParamCommon; };
extern template class ParamClassInfo<game::camera::PlayerCameraParamCommon>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraParamTailKeys {
inline constexpr char LatMin[] = "LatMin";
inline constexpr char LatMax[] = "LatMax";
inline constexpr char Radius[] = "Radius";
inline constexpr char RadiusDolly[] = "RadiusDolly";
inline constexpr char OffsetYMin[] = "OffsetYMin";
inline constexpr char OffsetYMax[] = "OffsetYMax";
inline constexpr char OffsetYCurve[] = "OffsetYCurve";
inline constexpr char AtBaseOfsY[] = "AtBaseOfsY";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char DstAngle[] = "DstAngle";
inline constexpr char StartInterpolateParam[] = "StartInterpolateParam";
inline constexpr char ResetInterpolateParam[] = "ResetInterpolateParam";
inline constexpr char PanSpeedParam[] = "PanSpeedParam";
inline constexpr char KeepAngleMargin[] = "KeepAngleMargin";
inline constexpr char VerticalPanSpeedScale[] = "VerticalPanSpeedScale";
inline constexpr char TargetSpeedMax[] = "TargetSpeedMax";
inline constexpr char LerpLatBeforeClimbUp[] = "LerpLatBeforeClimbUp";
inline constexpr char LerpLatBeforeStandDown[] = "LerpLatBeforeStandDown";
}  // namespace PlayerCameraParamTailKeys

namespace __attribute__((visibility("hidden"))) PlayerCameraParamTailDefaults {
extern const float LatMin;  // retail default: -80.0f (@ 0x83f0ee58)
extern const float LatMax;  // retail default: 80.0f (@ 0x83f0ee5c)
extern const float Radius;  // retail default: 6.0f (@ 0x83f0ee60)
extern const float RadiusDolly;  // retail default: 0.0f (@ 0x83f0ee64)
extern const float OffsetYMin;  // retail default: 0.0f (@ 0x83f0ee68)
extern const float OffsetYMax;  // retail default: 0.0f (@ 0x83f0ee6c)
extern const float OffsetYCurvePoints[2];
alignas(pp::Curve) extern unsigned char OffsetYCurveStorage[sizeof(pp::Curve)];
extern long long OffsetYCurveGuard;

extern const float AtBaseOfsY;  // retail default: 0.3f (@ 0x83f0ee70)
extern const float Fovy;  // retail default: 0.0f (@ 0x83f0ee74)
extern const float DstAngle;  // retail default: 0.0f (@ 0x83f0ee78)
extern const float StartInterpolateParam;  // retail default: 1.0f (@ 0x83f0ee7c)
extern const float ResetInterpolateParam;  // retail default: 0.0f (@ 0x83f0ee80)
extern const float PanSpeedParam;  // retail default: 2.1f (@ 0x83f0ee84)
extern const float KeepAngleMargin;  // retail default: 0.5f (@ 0x83f0ee88)
extern const float VerticalPanSpeedScale;  // retail default: 0.35f (@ 0x83f0ee8c)
extern const float TargetSpeedMax;  // retail default: 0.0f (@ 0x83f0ee90)
extern const float LerpLatBeforeClimbUp;  // retail default: 10.0f (@ 0x83f0ee94)
extern const float LerpLatBeforeStandDown;  // retail default: 0.0f (@ 0x83f0ee98)
}  // namespace PlayerCameraParamTailDefaults

pp::VisitResult PlayerCameraParamTail::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (pp::visitValueRegistration<PlayerCameraParamTail, true>(visitor, this,
            PlayerCameraParamTailKeys::LatMin, mLatMin,
            &PlayerCameraParamTail::mLatMinOverride, 0, PlayerCameraParamTailDefaults::LatMin))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::LatMax, mLatMax,
            &PlayerCameraParamTail::mLatMaxOverride, 1, PlayerCameraParamTailDefaults::LatMax))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::Radius, mRadius,
            &PlayerCameraParamTail::mRadiusOverride, 2, PlayerCameraParamTailDefaults::Radius))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::RadiusDolly, mRadiusDolly,
            &PlayerCameraParamTail::mRadiusDollyOverride, 3, PlayerCameraParamTailDefaults::RadiusDolly))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::OffsetYMin, mOffsetYMin,
            &PlayerCameraParamTail::mOffsetYMinOverride, 4, PlayerCameraParamTailDefaults::OffsetYMin))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::OffsetYMax, mOffsetYMax,
            &PlayerCameraParamTail::mOffsetYMaxOverride, 5, PlayerCameraParamTailDefaults::OffsetYMax))))
        return pp::VisitResult::Stop;
    const auto& defaultOffsetYCurve = pp::defaultCurve(
            PlayerCameraParamTailDefaults::OffsetYCurveGuard, PlayerCameraParamTailDefaults::OffsetYCurveStorage,
            0, 1.0f, 2, PlayerCameraParamTailDefaults::OffsetYCurvePoints);
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::OffsetYCurve, mOffsetYCurve,
            &PlayerCameraParamTail::mOffsetYCurveOverride, 6, defaultOffsetYCurve))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::AtBaseOfsY, mAtBaseOfsY,
            &PlayerCameraParamTail::mAtBaseOfsYOverride, 7, PlayerCameraParamTailDefaults::AtBaseOfsY))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::Fovy, mFovy,
            &PlayerCameraParamTail::mFovyOverride, 8, PlayerCameraParamTailDefaults::Fovy))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::DstAngle, mDstAngle,
            &PlayerCameraParamTail::mDstAngleOverride, 9, PlayerCameraParamTailDefaults::DstAngle))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::StartInterpolateParam, mStartInterpolateParam,
            &PlayerCameraParamTail::mStartInterpolateParamOverride, 10, PlayerCameraParamTailDefaults::StartInterpolateParam))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::ResetInterpolateParam, mResetInterpolateParam,
            &PlayerCameraParamTail::mResetInterpolateParamOverride, 11, PlayerCameraParamTailDefaults::ResetInterpolateParam))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::PanSpeedParam, mPanSpeedParam,
            &PlayerCameraParamTail::mPanSpeedParamOverride, 12, PlayerCameraParamTailDefaults::PanSpeedParam))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::KeepAngleMargin, mKeepAngleMargin,
            &PlayerCameraParamTail::mKeepAngleMarginOverride, 13, PlayerCameraParamTailDefaults::KeepAngleMargin))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::VerticalPanSpeedScale, mVerticalPanSpeedScale,
            &PlayerCameraParamTail::mVerticalPanSpeedScaleOverride, 14, PlayerCameraParamTailDefaults::VerticalPanSpeedScale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::TargetSpeedMax, mTargetSpeedMax,
            &PlayerCameraParamTail::mTargetSpeedMaxOverride, 15, PlayerCameraParamTailDefaults::TargetSpeedMax))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::LerpLatBeforeClimbUp, mLerpLatBeforeClimbUp,
            &PlayerCameraParamTail::mLerpLatBeforeClimbUpOverride, 16, PlayerCameraParamTailDefaults::LerpLatBeforeClimbUp))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<PlayerCameraParamTail>(visitor, this,
            PlayerCameraParamTailKeys::LerpLatBeforeStandDown, mLerpLatBeforeStandDown,
            &PlayerCameraParamTail::mLerpLatBeforeStandDownOverride, 17, PlayerCameraParamTailDefaults::LerpLatBeforeStandDown))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera
