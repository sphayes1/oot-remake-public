#include "game/param/sound/BgmProcParam.h"
#include "pp/ppInlineCurveRegistration.h"
#include "pp/ppParamVisitProfile.h"

namespace game::sound { class BgmBaseParam; }

namespace pp {
template <> struct ParamParent<game::sound::BgmProcParam> { using Type = game::sound::BgmBaseParam; };
extern template class ParamClassInfo<game::sound::BgmBaseParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::sound::BgmProcParamSyncTypeValue>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmProcParamKeys {
inline constexpr char ClassNameHash[] = "ClassNameHash";
inline constexpr char IsEnabledSystemGenerationn[] = "IsEnabledSystemGenerationn";
inline constexpr char IsEnabledBgmSystem[] = "IsEnabledBgmSystem";
inline constexpr char UserName[] = "UserName";
inline constexpr char MainKeyName[] = "MainKeyName";
inline constexpr char IsEnabledResume[] = "IsEnabledResume";
inline constexpr char ResumeSec[] = "ResumeSec";
inline constexpr char IsEnabledStereoWidth[] = "IsEnabledStereoWidth";
inline constexpr char IsEnabledSyncPlay[] = "IsEnabledSyncPlay";
inline constexpr char SyncSourceAssetName[] = "SyncSourceAssetName";
inline constexpr char SyncSourceAssetNameHash[] = "SyncSourceAssetNameHash";
inline constexpr char SyncType[] = "SyncType";
inline constexpr char IsAffectedByIndoorVolumeControl[] = "IsAffectedByIndoorVolumeControl";
inline constexpr char IsAffectedByRestingVolControl[] = "IsAffectedByRestingVolControl";
inline constexpr char IsAffectedByRailVolumeControl[] = "IsAffectedByRailVolumeControl";
inline constexpr char RailVolumeCurve[] = "RailVolumeCurve";
}  // namespace BgmProcParamKeys

namespace __attribute__((visibility("hidden"))) BgmProcParamDefaults {
extern const unsigned int ClassNameHash;  // retail default: 2095368014u (@ 0x83f30090)
extern const bool IsEnabledSystemGenerationn;  // retail default: true (@ 0x83f30094)
extern const bool IsEnabledBgmSystem;  // retail default: true (@ 0x83f30095)
extern const sead::SafeString UserName;
extern const sead::SafeString MainKeyName;
extern const bool IsEnabledResume;  // retail default: false (@ 0x83f30096)
extern const float ResumeSec;  // retail default: 30.0f (@ 0x83f30098)
extern const bool IsEnabledStereoWidth;  // retail default: false (@ 0x83f3009c)
extern const bool IsEnabledSyncPlay;  // retail default: false (@ 0x83f3009d)
extern const sead::SafeString SyncSourceAssetName;
extern const unsigned int SyncSourceAssetNameHash;  // retail default: 0u (@ 0x83f300a0)
extern const BgmProcParamSyncTypeValue SyncType;
extern const bool IsAffectedByIndoorVolumeControl;  // retail default: false (@ 0x83f300a8)
extern const bool IsAffectedByRestingVolControl;  // retail default: false (@ 0x83f300a9)
extern const bool IsAffectedByRailVolumeControl;  // retail default: false (@ 0x83f300aa)
extern __attribute__((visibility("default"))) const float RailVolumeCurvePoints[4];
alignas(pp::Curve) extern unsigned char RailVolumeCurveStorage[sizeof(pp::Curve)];
extern long long RailVolumeCurveGuard;
}  // namespace BgmProcParamDefaults

pp::VisitResult BgmProcParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (pp::visitValueRegistration<BgmProcParam, true>(visitor,
            this, BgmProcParamKeys::ClassNameHash,
            mClassNameHash, &BgmProcParam::mOverrideFlags, 0, BgmProcParamDefaults::ClassNameHash))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BgmProcParam>(visitor, this,
            BgmProcParamKeys::IsEnabledSystemGenerationn, mIsEnabledSystemGenerationn,
            &BgmProcParam::mOverrideFlags, 1, BgmProcParamDefaults::IsEnabledSystemGenerationn))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BgmProcParam>(visitor, this,
            BgmProcParamKeys::IsEnabledBgmSystem, mIsEnabledBgmSystem,
            &BgmProcParam::mOverrideFlags, 2, BgmProcParamDefaults::IsEnabledBgmSystem))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BgmProcParam>(visitor, this,
            BgmProcParamKeys::UserName, mUserName,
            &BgmProcParam::mOverrideFlags, 3, BgmProcParamDefaults::UserName))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BgmProcParam>(visitor, this,
            BgmProcParamKeys::MainKeyName, mMainKeyName,
            &BgmProcParam::mOverrideFlags, 6, BgmProcParamDefaults::MainKeyName))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BgmProcParam>(visitor, this,
            BgmProcParamKeys::IsEnabledResume, mIsEnabledResume,
            &BgmProcParam::mOverrideFlags, 11, BgmProcParamDefaults::IsEnabledResume))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BgmProcParam>(visitor, this,
            BgmProcParamKeys::ResumeSec, mResumeSec,
            &BgmProcParam::mOverrideFlags, 13, BgmProcParamDefaults::ResumeSec))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BgmProcParam>(visitor, this,
            BgmProcParamKeys::IsEnabledStereoWidth, mIsEnabledStereoWidth,
            &BgmProcParam::mOverrideFlags, 14, BgmProcParamDefaults::IsEnabledStereoWidth))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BgmProcParam>(visitor, this,
            BgmProcParamKeys::IsEnabledSyncPlay, mIsEnabledSyncPlay,
            &BgmProcParam::mOverrideFlags, 15, BgmProcParamDefaults::IsEnabledSyncPlay))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BgmProcParam>(visitor, this,
            BgmProcParamKeys::SyncSourceAssetName, mSyncSourceAssetName,
            &BgmProcParam::mOverrideFlags, 16, BgmProcParamDefaults::SyncSourceAssetName))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BgmProcParam>(visitor, this,
            BgmProcParamKeys::SyncSourceAssetNameHash, mSyncSourceAssetNameHash,
            &BgmProcParam::mOverrideFlags, 17, BgmProcParamDefaults::SyncSourceAssetNameHash))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BgmProcParam>(visitor, this,
            BgmProcParamKeys::SyncType, mSyncType,
            &BgmProcParam::mOverrideFlags, 18, BgmProcParamDefaults::SyncType))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BgmProcParam>(visitor, this,
            BgmProcParamKeys::IsAffectedByIndoorVolumeControl, mIsAffectedByIndoorVolumeControl,
            &BgmProcParam::mOverrideFlags, 19, BgmProcParamDefaults::IsAffectedByIndoorVolumeControl))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BgmProcParam>(visitor, this,
            BgmProcParamKeys::IsAffectedByRestingVolControl, mIsAffectedByRestingVolControl,
            &BgmProcParam::mOverrideFlags, 20, BgmProcParamDefaults::IsAffectedByRestingVolControl))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BgmProcParam>(visitor, this,
            BgmProcParamKeys::IsAffectedByRailVolumeControl, mIsAffectedByRailVolumeControl,
            &BgmProcParam::mOverrideFlags, 21, BgmProcParamDefaults::IsAffectedByRailVolumeControl))))
        return pp::VisitResult::Stop;
    const auto& defaultRailVolumeCurve = pp::defaultCurve(BgmProcParamDefaults::RailVolumeCurveGuard,
            BgmProcParamDefaults::RailVolumeCurveStorage, 6, 1.0f, 4, BgmProcParamDefaults::RailVolumeCurvePoints);
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (pp::visitValueRegistration<BgmProcParam>(visitor, this,
            BgmProcParamKeys::RailVolumeCurve, mRailVolumeCurve,
            &BgmProcParam::mOverrideFlags, 22, defaultRailVolumeCurve))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
