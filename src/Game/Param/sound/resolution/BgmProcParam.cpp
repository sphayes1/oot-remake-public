#include "game/param/sound/BgmProcParam.h"

namespace pp {
extern template class TypedParam<unsigned int>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
extern template class TypedParam<game::sound::BgmProcParamSyncTypeValue>;
extern template class TypedParam<pp::Curve>;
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

pp::VisitResult BgmProcParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BgmProcParamKeys::ClassNameHash, getClassNameHash())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BgmProcParamKeys::IsEnabledSystemGenerationn, getIsEnabledSystemGenerationn()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmProcParamKeys::IsEnabledBgmSystem, getIsEnabledBgmSystem()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmProcParamKeys::UserName, getUserName()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmProcParamKeys::MainKeyName, getMainKeyName()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmProcParamKeys::IsEnabledResume, getIsEnabledResume()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmProcParamKeys::ResumeSec, getResumeSec()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmProcParamKeys::IsEnabledStereoWidth, getIsEnabledStereoWidth()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmProcParamKeys::IsEnabledSyncPlay, getIsEnabledSyncPlay()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmProcParamKeys::SyncSourceAssetName, getSyncSourceAssetName()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmProcParamKeys::SyncSourceAssetNameHash, getSyncSourceAssetNameHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmProcParamKeys::SyncType, getSyncType()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmProcParamKeys::IsAffectedByIndoorVolumeControl, getIsAffectedByIndoorVolumeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmProcParamKeys::IsAffectedByRestingVolControl, getIsAffectedByRestingVolControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmProcParamKeys::IsAffectedByRailVolumeControl, getIsAffectedByRailVolumeControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmProcParamKeys::RailVolumeCurve, getRailVolumeCurve()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
