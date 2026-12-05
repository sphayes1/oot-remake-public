#include "game/param/sound/AreaBgmParam.h"
#include "pp/ppInlineCurveRegistration.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::sound::AreaBgmParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::sound::AreaBgmParamTypeValue>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) AreaBgmParamKeys {
inline constexpr char BgmName[] = "BgmName";
inline constexpr char AreaBgmName[] = "AreaBgmName";
inline constexpr char AreaBgmNameHash[] = "AreaBgmNameHash";
inline constexpr char BgmNameHash[] = "BgmNameHash";
inline constexpr char Priority[] = "Priority";
inline constexpr char Type[] = "Type";
inline constexpr char IsIndoorBgm[] = "IsIndoorBgm";
inline constexpr char MaxDistance[] = "MaxDistance";
inline constexpr char IsEnabledFloodFill[] = "IsEnabledFloodFill";
inline constexpr char FloodFillMaxDistance[] = "FloodFillMaxDistance";
inline constexpr char IsEnabledFloodFillAndIndoor[] = "IsEnabledFloodFillAndIndoor";
inline constexpr char IsEnabledFloorFillAndShapeId[] = "IsEnabledFloorFillAndShapeId";
inline constexpr char IsEnabledArea[] = "IsEnabledArea";
inline constexpr char IgnoreDoorDirection[] = "IgnoreDoorDirection";
inline constexpr char IsConsiderDayTime[] = "IsConsiderDayTime";
inline constexpr char IsConsiderNightTime[] = "IsConsiderNightTime";
inline constexpr char IsUseOpenAlwaysSequenceRange[] = "IsUseOpenAlwaysSequenceRange";
inline constexpr char IsEnabledMove[] = "IsEnabledMove";
inline constexpr char IsEnabledAddDistanceChanging[] = "IsEnabledAddDistanceChanging";
inline constexpr char CorrectionHeight[] = "CorrectionHeight";
inline constexpr char IsEnabledRailVolumeControl[] = "IsEnabledRailVolumeControl";
inline constexpr char IsIgnoreEffectiveDistance[] = "IsIgnoreEffectiveDistance";
inline constexpr char ConsiderNearestRailY[] = "ConsiderNearestRailY";
inline constexpr char RailVolumeCurve[] = "RailVolumeCurve";
}  // namespace AreaBgmParamKeys

namespace __attribute__((visibility("hidden"))) AreaBgmParamDefaults {
extern const sead::SafeString BgmName;
extern const sead::SafeString AreaBgmName;
extern const unsigned int AreaBgmNameHash;  // retail default: 0u (@ 0x83f2fd70)
extern const unsigned int BgmNameHash;  // retail default: 0u (@ 0x83f2fd74)
extern const float Priority;  // retail default: 0.5f (@ 0x83f2fd78)
extern const AreaBgmParamTypeValue Type;
extern const bool IsIndoorBgm;  // retail default: false (@ 0x83f2fd80)
extern const float MaxDistance;  // retail default: 0.0f (@ 0x83f2fd84)
extern const bool IsEnabledFloodFill;  // retail default: false (@ 0x83f2fd88)
extern const float FloodFillMaxDistance;  // retail default: 8.0f (@ 0x83f2fd8c)
extern const bool IsEnabledFloodFillAndIndoor;  // retail default: false (@ 0x83f2fd90)
extern const bool IsEnabledFloorFillAndShapeId;  // retail default: false (@ 0x83f2fd91)
extern const bool IsEnabledArea;  // retail default: false (@ 0x83f2fd92)
extern const bool IgnoreDoorDirection;  // retail default: false (@ 0x83f2fd93)
extern const bool IsConsiderDayTime;  // retail default: false (@ 0x83f2fd94)
extern const bool IsConsiderNightTime;  // retail default: false (@ 0x83f2fd95)
extern const bool IsUseOpenAlwaysSequenceRange;  // retail default: false (@ 0x83f2fd96)
extern const bool IsEnabledMove;  // retail default: false (@ 0x83f2fd97)
extern const bool IsEnabledAddDistanceChanging;  // retail default: false (@ 0x83f2fd98)
extern const float CorrectionHeight;  // retail default: -1.0f (@ 0x83f2fd9c)
extern const bool IsEnabledRailVolumeControl;  // retail default: false (@ 0x83f2fda0)
extern const bool IsIgnoreEffectiveDistance;  // retail default: false (@ 0x83f2fda1)
extern const bool ConsiderNearestRailY;  // retail default: false (@ 0x83f2fda2)
extern const float RailVolumeCurvePoints[4];
alignas(pp::Curve) extern unsigned char RailVolumeCurveStorage[sizeof(pp::Curve)];
extern long long RailVolumeCurveGuard;
}  // namespace AreaBgmParamDefaults

pp::VisitResult AreaBgmParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (pp::visitValueRegistration<AreaBgmParam, true>(visitor,
            this, AreaBgmParamKeys::BgmName,
            mBgmName, &AreaBgmParam::mBgmNameOverride, 0, AreaBgmParamDefaults::BgmName))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::AreaBgmName, mAreaBgmName,
            &AreaBgmParam::mAreaBgmNameOverride, 1, AreaBgmParamDefaults::AreaBgmName))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::AreaBgmNameHash, mAreaBgmNameHash,
            &AreaBgmParam::mAreaBgmNameHashOverride, 2, AreaBgmParamDefaults::AreaBgmNameHash))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::BgmNameHash, mBgmNameHash,
            &AreaBgmParam::mBgmNameHashOverride, 3, AreaBgmParamDefaults::BgmNameHash))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::Priority, mPriority,
            &AreaBgmParam::mPriorityOverride, 4, AreaBgmParamDefaults::Priority))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::Type, mType,
            &AreaBgmParam::mTypeOverride, 5, AreaBgmParamDefaults::Type))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::IsIndoorBgm, mIsIndoorBgm,
            &AreaBgmParam::mIsIndoorBgmOverride, 6, AreaBgmParamDefaults::IsIndoorBgm))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::MaxDistance, mMaxDistance,
            &AreaBgmParam::mMaxDistanceOverride, 7, AreaBgmParamDefaults::MaxDistance))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::IsEnabledFloodFill, mIsEnabledFloodFill,
            &AreaBgmParam::mIsEnabledFloodFillOverride, 8, AreaBgmParamDefaults::IsEnabledFloodFill))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::FloodFillMaxDistance, mFloodFillMaxDistance,
            &AreaBgmParam::mFloodFillMaxDistanceOverride, 9, AreaBgmParamDefaults::FloodFillMaxDistance))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::IsEnabledFloodFillAndIndoor, mIsEnabledFloodFillAndIndoor,
            &AreaBgmParam::mIsEnabledFloodFillAndIndoorOverride, 10, AreaBgmParamDefaults::IsEnabledFloodFillAndIndoor))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::IsEnabledFloorFillAndShapeId, mIsEnabledFloorFillAndShapeId,
            &AreaBgmParam::mIsEnabledFloorFillAndShapeIdOverride, 11, AreaBgmParamDefaults::IsEnabledFloorFillAndShapeId))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::IsEnabledArea, mIsEnabledArea,
            &AreaBgmParam::mIsEnabledAreaOverride, 12, AreaBgmParamDefaults::IsEnabledArea))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::IgnoreDoorDirection, mIgnoreDoorDirection,
            &AreaBgmParam::mIgnoreDoorDirectionOverride, 13, AreaBgmParamDefaults::IgnoreDoorDirection))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::IsConsiderDayTime, mIsConsiderDayTime,
            &AreaBgmParam::mIsConsiderDayTimeOverride, 14, AreaBgmParamDefaults::IsConsiderDayTime))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::IsConsiderNightTime, mIsConsiderNightTime,
            &AreaBgmParam::mIsConsiderNightTimeOverride, 15, AreaBgmParamDefaults::IsConsiderNightTime))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::IsUseOpenAlwaysSequenceRange, mIsUseOpenAlwaysSequenceRange,
            &AreaBgmParam::mIsUseOpenAlwaysSequenceRangeOverride, 16, AreaBgmParamDefaults::IsUseOpenAlwaysSequenceRange))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::IsEnabledMove, mIsEnabledMove,
            &AreaBgmParam::mIsEnabledMoveOverride, 18, AreaBgmParamDefaults::IsEnabledMove))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::IsEnabledAddDistanceChanging, mIsEnabledAddDistanceChanging,
            &AreaBgmParam::mIsEnabledAddDistanceChangingOverride, 19, AreaBgmParamDefaults::IsEnabledAddDistanceChanging))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::CorrectionHeight, mCorrectionHeight,
            &AreaBgmParam::mCorrectionHeightOverride, 20, AreaBgmParamDefaults::CorrectionHeight))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::IsEnabledRailVolumeControl, mIsEnabledRailVolumeControl,
            &AreaBgmParam::mIsEnabledRailVolumeControlOverride, 21, AreaBgmParamDefaults::IsEnabledRailVolumeControl))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::IsIgnoreEffectiveDistance, mIsIgnoreEffectiveDistance,
            &AreaBgmParam::mIsIgnoreEffectiveDistanceOverride, 22, AreaBgmParamDefaults::IsIgnoreEffectiveDistance))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::ConsiderNearestRailY, mConsiderNearestRailY,
            &AreaBgmParam::mConsiderNearestRailYOverride, 23, AreaBgmParamDefaults::ConsiderNearestRailY))))
        return pp::VisitResult::Stop;
    const auto& defaultRailVolumeCurve = pp::defaultCurve(AreaBgmParamDefaults::RailVolumeCurveGuard,
            AreaBgmParamDefaults::RailVolumeCurveStorage, 6, 1.0f, 4, AreaBgmParamDefaults::RailVolumeCurvePoints);
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<AreaBgmParam>(visitor, this,
            AreaBgmParamKeys::RailVolumeCurve, mRailVolumeCurve,
            &AreaBgmParam::mRailVolumeCurveOverride, 24, defaultRailVolumeCurve))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
