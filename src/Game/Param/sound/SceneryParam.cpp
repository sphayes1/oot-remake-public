#include "game/param/sound/SceneryParam.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace alto { class Scenery; }

namespace pp {
template <> struct ParamParent<game::sound::SceneryParam> { using Type = alto::Scenery; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<alto::Scenery>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::sound::SceneryParamBaseNoisePresetValue>;
extern template class TypedParam<game::sound::SceneryParamEnvSoundTypeValue>;
extern template class TypedParam<game::sound::SceneryParamEnvWaterSoundModeValue>;
extern template class TypedParam<game::sound::SceneryParamVoiceEffectTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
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

namespace __attribute__((visibility("hidden"))) SceneryParamDefaults {
extern const sead::SafeString BgmName;
extern const float BgmVolume;  // retail default: 1.0f (@ 0x83f306e8)
extern const bool BgmRestingVolumeIsEnabled;  // retail default: false (@ 0x83f306ec)
extern const SceneryParamBaseNoisePresetValue BaseNoisePreset;
extern const sead::SafeString BaseAmbientSound;
extern const SceneryParamEnvSoundTypeValue EnvSoundType;
extern const float EnvIndoorFilterMaxValue;  // retail default: 1.0f (@ 0x83f306f8)
extern const float ForestDensity;  // retail default: -1.0f (@ 0x83f306fc)
extern const SceneryParamEnvWaterSoundModeValue EnvWaterSoundMode;
extern const float EnvWaterSoundVolume;  // retail default: 1.0f (@ 0x83f30704)
extern const float EnvTreeSoundVolume;  // retail default: 1.0f (@ 0x83f30708)
extern const float EnvRainSoundVolume;  // retail default: 1.0f (@ 0x83f3070c)
extern const float EnvBirdSoundVolume;  // retail default: 1.0f (@ 0x83f30710)
extern const sead::SafeString ForbidEnvAnimalSequenceRange1;
extern const sead::SafeString ForbidEnvAnimalSequenceRange2;
extern const float RoomReverbGain;  // retail default: 1.0f (@ 0x83f30714)
extern const sead::SafeString FieldDepthDelayPreset;
extern const sead::SafeString ReverbParamSnapShotFilePath;
extern const sead::SafeString ReverbParamSnapShotFileName;
extern const unsigned int ReverbParamSnapShotNameHash;  // retail default: 0u (@ 0x83f30718)
extern const SceneryParamVoiceEffectTypeValue VoiceEffectType;
extern const sead::SafeString DuckingName;
extern const unsigned int DuckingHash;  // retail default: 0u (@ 0x83f30720)
extern const bool IsEnabledTimeDivisionSound;  // retail default: false (@ 0x83f30724)
extern const bool IsDisableEftLocEruptionSE;  // retail default: false (@ 0x83f30725)
}  // namespace SceneryParamDefaults

pp::VisitResult SceneryParam::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP((Index == 0) ? 0 : 1, (pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, SceneryParamKeys::Key, m##Key, &SceneryParam::m##Key##Override, \
                             Index, SceneryParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SceneryParam, BgmName, 0);
    VISIT_FIELD(SceneryParam, BgmVolume, 1);
    VISIT_FIELD(SceneryParam, BgmRestingVolumeIsEnabled, 2);
    VISIT_FIELD(SceneryParam, BaseNoisePreset, 3);
    VISIT_FIELD(SceneryParam, BaseAmbientSound, 4);
    VISIT_FIELD(SceneryParam, EnvSoundType, 5);
    VISIT_FIELD(SceneryParam, EnvIndoorFilterMaxValue, 6);
    VISIT_FIELD(SceneryParam, ForestDensity, 7);
    VISIT_FIELD(SceneryParam, EnvWaterSoundMode, 8);
    VISIT_FIELD(SceneryParam, EnvWaterSoundVolume, 9);
    VISIT_FIELD(SceneryParam, EnvTreeSoundVolume, 10);
    VISIT_FIELD(SceneryParam, EnvRainSoundVolume, 11);
    VISIT_FIELD(SceneryParam, EnvBirdSoundVolume, 12);
    VISIT_FIELD(SceneryParam, ForbidEnvAnimalSequenceRange1, 13);
    VISIT_FIELD(SceneryParam, ForbidEnvAnimalSequenceRange2, 14);
    VISIT_FIELD(SceneryParam, RoomReverbGain, 15);
    VISIT_FIELD(SceneryParam, FieldDepthDelayPreset, 16);
    VISIT_FIELD(SceneryParam, ReverbParamSnapShotFilePath, 17);
    VISIT_FIELD(SceneryParam, ReverbParamSnapShotFileName, 18);
    VISIT_FIELD(SceneryParam, ReverbParamSnapShotNameHash, 19);
    VISIT_FIELD(SceneryParam, VoiceEffectType, 20);
    VISIT_FIELD(SceneryParam, DuckingName, 21);
    VISIT_FIELD(SceneryParam, DuckingHash, 22);
    VISIT_FIELD(SceneryParam, IsEnabledTimeDivisionSound, 23);
    VISIT_FIELD(SceneryParam, IsDisableEftLocEruptionSE, 24);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
