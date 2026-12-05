#include "game/param/drop/DropBoundParam.h"
#include "pp/ppInlineCurveRegistration.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::drop::DropBoundParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropBoundParamKeys {
inline constexpr char DropBoundY[] = "DropBoundY";
inline constexpr char IsFlutteringDown[] = "IsFlutteringDown";
inline constexpr char DropFlutteringXY[] = "DropFlutteringXY";
inline constexpr char FlutteringRateTime[] = "FlutteringRateTime";
inline constexpr char SecondDropBoundY[] = "SecondDropBoundY";
inline constexpr char InWaterSpeedRate[] = "InWaterSpeedRate";
inline constexpr char BaseDropInitVelocity[] = "BaseDropInitVelocity";
inline constexpr char RandDropVelocity[] = "RandDropVelocity";
inline constexpr char AddFlutter[] = "AddFlutter";
inline constexpr char InWaterCurveScale[] = "InWaterCurveScale";
inline constexpr char InWaterCurveTimerScale[] = "InWaterCurveTimerScale";
inline constexpr char CliffHeight[] = "CliffHeight";
}  // namespace DropBoundParamKeys

namespace __attribute__((visibility("hidden"))) DropBoundParamDefaults {
extern const float DropBoundYPoints[2];
alignas(pp::Curve) extern unsigned char DropBoundYStorage[sizeof(pp::Curve)];
extern long long DropBoundYGuard;
extern const bool IsFlutteringDown;  // retail default: false (@ 0x83f1d358)
extern const float DropFlutteringXYPoints[2];
alignas(pp::Curve) extern unsigned char DropFlutteringXYStorage[sizeof(pp::Curve)];
extern long long DropFlutteringXYGuard;
extern const float FlutteringRateTime;  // retail default: 1.0f (@ 0x83f1d35c)
extern const float SecondDropBoundYPoints[2];
alignas(pp::Curve) extern unsigned char SecondDropBoundYStorage[sizeof(pp::Curve)];
extern long long SecondDropBoundYGuard;
extern const float InWaterSpeedRate;  // retail default: 0.1f (@ 0x83f1d360)
extern const float BaseDropInitVelocity;  // retail default: 0.5f (@ 0x83f1d364)
extern const float RandDropVelocity;  // retail default: 0.3f (@ 0x83f1d368)
extern const float AddFlutter;  // retail default: 0.0f (@ 0x83f1d36c)
extern const float InWaterCurveScale;  // retail default: 0.3f (@ 0x83f1d370)
extern const float InWaterCurveTimerScale;  // retail default: 0.8f (@ 0x83f1d374)
extern const float CliffHeight;  // retail default: 0.2f (@ 0x83f1d378)
}  // namespace DropBoundParamDefaults

pp::VisitResult DropBoundParam::vfn_18(pp::ParamVisitor& visitor) {
    const auto& defaultDropBoundY = pp::defaultCurve(
            DropBoundParamDefaults::DropBoundYGuard, DropBoundParamDefaults::DropBoundYStorage,
            0, 10.0f, 2, DropBoundParamDefaults::DropBoundYPoints);
    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (pp::visitRegisteredField<DropBoundParam, true>(visitor, this,
            DropBoundParamKeys::DropBoundY, mDropBoundY,
            &DropBoundParam::mDropBoundYOverride, 0, defaultDropBoundY))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<DropBoundParam>(visitor, this,
            DropBoundParamKeys::IsFlutteringDown, mIsFlutteringDown,
            &DropBoundParam::mIsFlutteringDownOverride, 1, DropBoundParamDefaults::IsFlutteringDown))))
        return pp::VisitResult::Stop;
    const auto& defaultDropFlutteringXY = pp::defaultCurve(
            DropBoundParamDefaults::DropFlutteringXYGuard, DropBoundParamDefaults::DropFlutteringXYStorage,
            5, 1.0f, 2, DropBoundParamDefaults::DropFlutteringXYPoints);
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<DropBoundParam>(visitor, this,
            DropBoundParamKeys::DropFlutteringXY, mDropFlutteringXY,
            &DropBoundParam::mDropFlutteringXYOverride, 2, defaultDropFlutteringXY))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<DropBoundParam>(visitor, this,
            DropBoundParamKeys::FlutteringRateTime, mFlutteringRateTime,
            &DropBoundParam::mFlutteringRateTimeOverride, 3, DropBoundParamDefaults::FlutteringRateTime))))
        return pp::VisitResult::Stop;
    const auto& defaultSecondDropBoundY = pp::defaultCurve(
            DropBoundParamDefaults::SecondDropBoundYGuard, DropBoundParamDefaults::SecondDropBoundYStorage,
            0, 1.0f, 2, DropBoundParamDefaults::SecondDropBoundYPoints);
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<DropBoundParam>(visitor, this,
            DropBoundParamKeys::SecondDropBoundY, mSecondDropBoundY,
            &DropBoundParam::mSecondDropBoundYOverride, 4, defaultSecondDropBoundY))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<DropBoundParam>(visitor, this,
            DropBoundParamKeys::InWaterSpeedRate, mInWaterSpeedRate,
            &DropBoundParam::mInWaterSpeedRateOverride, 5, DropBoundParamDefaults::InWaterSpeedRate))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<DropBoundParam>(visitor, this,
            DropBoundParamKeys::BaseDropInitVelocity, mBaseDropInitVelocity,
            &DropBoundParam::mBaseDropInitVelocityOverride, 6, DropBoundParamDefaults::BaseDropInitVelocity))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<DropBoundParam>(visitor, this,
            DropBoundParamKeys::RandDropVelocity, mRandDropVelocity,
            &DropBoundParam::mRandDropVelocityOverride, 7, DropBoundParamDefaults::RandDropVelocity))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<DropBoundParam>(visitor, this,
            DropBoundParamKeys::AddFlutter, mAddFlutter,
            &DropBoundParam::mAddFlutterOverride, 8, DropBoundParamDefaults::AddFlutter))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<DropBoundParam>(visitor, this,
            DropBoundParamKeys::InWaterCurveScale, mInWaterCurveScale,
            &DropBoundParam::mInWaterCurveScaleOverride, 9, DropBoundParamDefaults::InWaterCurveScale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<DropBoundParam>(visitor, this,
            DropBoundParamKeys::InWaterCurveTimerScale, mInWaterCurveTimerScale,
            &DropBoundParam::mInWaterCurveTimerScaleOverride, 10, DropBoundParamDefaults::InWaterCurveTimerScale))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<DropBoundParam>(visitor, this,
            DropBoundParamKeys::CliffHeight, mCliffHeight,
            &DropBoundParam::mCliffHeightOverride, 11, DropBoundParamDefaults::CliffHeight))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
