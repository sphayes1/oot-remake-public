#include "game/param/sound/SceneryParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::sound::SceneryParamBaseNoisePresetValue>;
extern template class TypedParam<game::sound::SceneryParamEnvSoundTypeValue>;
extern template class TypedParam<game::sound::SceneryParamEnvWaterSoundModeValue>;
extern template class TypedParam<unsigned int>;
extern template class TypedParam<game::sound::SceneryParamVoiceEffectTypeValue>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) SceneryParamKeys {
inline constexpr char BgmName[] = "BgmName";
inline constexpr char BgmVolume[] = "BgmVolume";
inline constexpr char BgmRestingVolumeIsEnabled[] = "BgmRestingVolumeIsEnabled";
inline constexpr char BaseNoisePreset[] = "BaseNoisePreset";
inline constexpr char BaseAmbientSound[] = "BaseAmbientSound";
inline constexpr char EnvSoundType[] = "EnvSoundType";
inline constexpr char EnvIndoorFilterMaxValue[] = "EnvIndoorFilterMaxValue";
inline constexpr char ForestDensity[] = "ForestDensity";
inline constexpr char EnvWaterSoundMode[] = "EnvWaterSoundMode";
inline constexpr char EnvWaterSoundVolume[] = "EnvWaterSoundVolume";
inline constexpr char EnvTreeSoundVolume[] = "EnvTreeSoundVolume";
inline constexpr char EnvRainSoundVolume[] = "EnvRainSoundVolume";
inline constexpr char EnvBirdSoundVolume[] = "EnvBirdSoundVolume";
inline constexpr char ForbidEnvAnimalSequenceRange1[] = "ForbidEnvAnimalSequenceRange1";
inline constexpr char ForbidEnvAnimalSequenceRange2[] = "ForbidEnvAnimalSequenceRange2";
inline constexpr char RoomReverbGain[] = "RoomReverbGain";
inline constexpr char FieldDepthDelayPreset[] = "FieldDepthDelayPreset";
inline constexpr char ReverbParamSnapShotFilePath[] = "ReverbParamSnapShotFilePath";
inline constexpr char ReverbParamSnapShotFileName[] = "ReverbParamSnapShotFileName";
inline constexpr char ReverbParamSnapShotNameHash[] = "ReverbParamSnapShotNameHash";
inline constexpr char VoiceEffectType[] = "VoiceEffectType";
inline constexpr char DuckingName[] = "DuckingName";
inline constexpr char DuckingHash[] = "DuckingHash";
inline constexpr char IsEnabledTimeDivisionSound[] = "IsEnabledTimeDivisionSound";
inline constexpr char IsDisableEftLocEruptionSE[] = "IsDisableEftLocEruptionSE";
}  // namespace SceneryParamKeys

pp::VisitResult SceneryParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(SceneryParamKeys::BgmName, getBgmName()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::BgmVolume, getBgmVolume()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::BgmRestingVolumeIsEnabled, getBgmRestingVolumeIsEnabled()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::BaseNoisePreset, getBaseNoisePreset()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::BaseAmbientSound, getBaseAmbientSound()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::EnvSoundType, getEnvSoundType()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::EnvIndoorFilterMaxValue, getEnvIndoorFilterMaxValue()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::ForestDensity, getForestDensity()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::EnvWaterSoundMode, getEnvWaterSoundMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::EnvWaterSoundVolume, getEnvWaterSoundVolume()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::EnvTreeSoundVolume, getEnvTreeSoundVolume()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::EnvRainSoundVolume, getEnvRainSoundVolume()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::EnvBirdSoundVolume, getEnvBirdSoundVolume()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::ForbidEnvAnimalSequenceRange1, getForbidEnvAnimalSequenceRange1()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::ForbidEnvAnimalSequenceRange2, getForbidEnvAnimalSequenceRange2()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::RoomReverbGain, getRoomReverbGain()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::FieldDepthDelayPreset, getFieldDepthDelayPreset()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::ReverbParamSnapShotFilePath, getReverbParamSnapShotFilePath()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::ReverbParamSnapShotFileName, getReverbParamSnapShotFileName()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::ReverbParamSnapShotNameHash, getReverbParamSnapShotNameHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::VoiceEffectType, getVoiceEffectType()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::DuckingName, getDuckingName()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::DuckingHash, getDuckingHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::IsEnabledTimeDivisionSound, getIsEnabledTimeDivisionSound()))
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryParamKeys::IsDisableEftLocEruptionSE, getIsDisableEftLocEruptionSE()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
