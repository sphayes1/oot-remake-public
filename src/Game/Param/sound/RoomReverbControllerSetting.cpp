#include "game/param/sound/RoomReverbControllerSetting.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::sound::RoomReverbControllerSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) RoomReverbControllerSettingKeys {
inline constexpr char MaxDecayTime[] = "MaxDecayTime";
inline constexpr char EarlyHoldDistance[] = "EarlyHoldDistance";
inline constexpr char EarlyDiffusionAttenuation[] = "EarlyDiffusionAttenuation";
inline constexpr char EarlyExcessAttenuation[] = "EarlyExcessAttenuation";
inline constexpr char EarlyHfExcessAttenuation[] = "EarlyHfExcessAttenuation";
inline constexpr char ClosureFusedWallDistanceMinE[] = "ClosureFusedWallDistanceMinE";
inline constexpr char ClosureFusedWallDistanceMinW[] = "ClosureFusedWallDistanceMinW";
inline constexpr char ClosureFusedWallDistanceMinS[] = "ClosureFusedWallDistanceMinS";
inline constexpr char ClosureFusedWallDistanceMinN[] = "ClosureFusedWallDistanceMinN";
inline constexpr char ClosureFusedGainUp[] = "ClosureFusedGainUp";
inline constexpr char UndergroundFusedGainUp[] = "UndergroundFusedGainUp";
inline constexpr char EarlyReflectionWallDistanceMin[] = "EarlyReflectionWallDistanceMin";
inline constexpr char EarlyReflectionsPreDelayDiffMin[] = "EarlyReflectionsPreDelayDiffMin";
inline constexpr char EarlyReflectionDistanceAddMax[] = "EarlyReflectionDistanceAddMax";
inline constexpr char FusedReverbWallDistanceMin[] = "FusedReverbWallDistanceMin";
}  // namespace RoomReverbControllerSettingKeys

namespace __attribute__((visibility("hidden"))) RoomReverbControllerSettingDefaults {
extern const float MaxDecayTime;  // retail default: 8.0f (@ 0x83f3069c)
extern const float EarlyHoldDistance;  // retail default: 2.0f (@ 0x83f306a0)
extern const float EarlyDiffusionAttenuation;  // retail default: -3.0f (@ 0x83f306a4)
extern const float EarlyExcessAttenuation;  // retail default: -0.05f (@ 0x83f306a8)
extern const float EarlyHfExcessAttenuation;  // retail default: -0.3f (@ 0x83f306ac)
extern const float ClosureFusedWallDistanceMinE;  // retail default: 20.0f (@ 0x83f306b0)
extern const float ClosureFusedWallDistanceMinW;  // retail default: 20.0f (@ 0x83f306b4)
extern const float ClosureFusedWallDistanceMinS;  // retail default: 20.0f (@ 0x83f306b8)
extern const float ClosureFusedWallDistanceMinN;  // retail default: 20.0f (@ 0x83f306bc)
extern const float ClosureFusedGainUp;  // retail default: 0.0f (@ 0x83f306c0)
extern const float UndergroundFusedGainUp;  // retail default: 0.0f (@ 0x83f306c4)
extern const float EarlyReflectionWallDistanceMin;  // retail default: 3.0f (@ 0x83f306c8)
extern const float EarlyReflectionsPreDelayDiffMin;  // retail default: 20.0f (@ 0x83f306cc)
extern const float EarlyReflectionDistanceAddMax;  // retail default: 0.2f (@ 0x83f306d0)
extern const float FusedReverbWallDistanceMin;  // retail default: 0.1f (@ 0x83f306d4)
}  // namespace RoomReverbControllerSettingDefaults

pp::VisitResult RoomReverbControllerSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, RoomReverbControllerSettingKeys::Key, m##Key, &RoomReverbControllerSetting::m##Key##Override, \
                             Index, RoomReverbControllerSettingDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RoomReverbControllerSetting, MaxDecayTime, 0);
    VISIT_FIELD(RoomReverbControllerSetting, EarlyHoldDistance, 1);
    VISIT_FIELD(RoomReverbControllerSetting, EarlyDiffusionAttenuation, 2);
    VISIT_FIELD(RoomReverbControllerSetting, EarlyExcessAttenuation, 3);
    VISIT_FIELD(RoomReverbControllerSetting, EarlyHfExcessAttenuation, 4);
    VISIT_FIELD(RoomReverbControllerSetting, ClosureFusedWallDistanceMinE, 5);
    VISIT_FIELD(RoomReverbControllerSetting, ClosureFusedWallDistanceMinW, 6);
    VISIT_FIELD(RoomReverbControllerSetting, ClosureFusedWallDistanceMinS, 7);
    VISIT_FIELD(RoomReverbControllerSetting, ClosureFusedWallDistanceMinN, 8);
    VISIT_FIELD(RoomReverbControllerSetting, ClosureFusedGainUp, 9);
    VISIT_FIELD(RoomReverbControllerSetting, UndergroundFusedGainUp, 10);
    VISIT_FIELD(RoomReverbControllerSetting, EarlyReflectionWallDistanceMin, 11);
    VISIT_FIELD(RoomReverbControllerSetting, EarlyReflectionsPreDelayDiffMin, 12);
    VISIT_FIELD(RoomReverbControllerSetting, EarlyReflectionDistanceAddMax, 13);
    VISIT_FIELD(RoomReverbControllerSetting, FusedReverbWallDistanceMin, 14);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
