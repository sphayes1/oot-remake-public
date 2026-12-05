#include "game/param/aischedule/AIScheduleSpecialParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::aischedule::AIScheduleSpecialParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::aischedule {

namespace __attribute__((visibility("hidden"))) AIScheduleSpecialParamKeys {
inline constexpr char IsSaveSpawnInfoGameData[] = "IsSaveSpawnInfoGameData";
inline constexpr char SaveSpawnInfoChallengeName[] = "SaveSpawnInfoChallengeName";
inline constexpr char IsProhibitSaveSpawnInfoGd[] = "IsProhibitSaveSpawnInfoGd";
inline constexpr char SpawnLiftableGameData[] = "SpawnLiftableGameData";
inline constexpr char SpawnPosGameDataHash[] = "SpawnPosGameDataHash";
inline constexpr char SpawnRotGameDataHash[] = "SpawnRotGameDataHash";
inline constexpr char IsProhibitSaveSpawnInfoGdHash[] = "IsProhibitSaveSpawnInfoGdHash";
inline constexpr char SpawnLiftableGameDataHash[] = "SpawnLiftableGameDataHash";
inline constexpr char IgnoreNpcSpecialWhenNpcSpecial[] = "IgnoreNpcSpecialWhenNpcSpecial";
inline constexpr char IsForceCreateInitialWeapon[] = "IsForceCreateInitialWeapon";
inline constexpr char IsNotEquipStaticEquipment[] = "IsNotEquipStaticEquipment";
inline constexpr char IsNotForceSleepInBed[] = "IsNotForceSleepInBed";
inline constexpr char IsCheckForwardOnChangeSchedule[] = "IsCheckForwardOnChangeSchedule";
inline constexpr char IgnoreNpcWhenAIScheduleLOD[] = "IgnoreNpcWhenAIScheduleLOD";
inline constexpr char NotDrawEquipmentIfInvisible[] = "NotDrawEquipmentIfInvisible";
inline constexpr char IsUpdateLayerWhenSpecifiedEvent[] = "IsUpdateLayerWhenSpecifiedEvent";
inline constexpr char NeedCancelHouseOwnerEventByWarp[] = "NeedCancelHouseOwnerEventByWarp";
}  // namespace AIScheduleSpecialParamKeys

namespace __attribute__((visibility("hidden"))) AIScheduleSpecialParamDefaults {
extern const bool IsSaveSpawnInfoGameData;  // retail default: false (@ 0x83f27b10)
extern const sead::SafeString SaveSpawnInfoChallengeName;
extern const sead::SafeString IsProhibitSaveSpawnInfoGd;
extern const sead::SafeString SpawnLiftableGameData;
extern const unsigned int SpawnPosGameDataHash;  // retail default: 0u (@ 0x83f27b14)
extern const unsigned int SpawnRotGameDataHash;  // retail default: 0u (@ 0x83f27b18)
extern const unsigned int IsProhibitSaveSpawnInfoGdHash;  // retail default: 0u (@ 0x83f27b1c)
extern const unsigned int SpawnLiftableGameDataHash;  // retail default: 0u (@ 0x83f27b20)
extern const bool IgnoreNpcSpecialWhenNpcSpecial;  // retail default: false (@ 0x83f27b24)
extern const bool IsForceCreateInitialWeapon;  // retail default: false (@ 0x83f27b25)
extern const bool IsNotEquipStaticEquipment;  // retail default: false (@ 0x83f27b26)
extern const bool IsNotForceSleepInBed;  // retail default: false (@ 0x83f27b27)
extern const bool IsCheckForwardOnChangeSchedule;  // retail default: false (@ 0x83f27b28)
extern const bool IgnoreNpcWhenAIScheduleLOD;  // retail default: false (@ 0x83f27b29)
extern const bool NotDrawEquipmentIfInvisible;  // retail default: false (@ 0x83f27b2a)
extern const bool IsUpdateLayerWhenSpecifiedEvent;  // retail default: false (@ 0x83f27b2b)
extern const bool NeedCancelHouseOwnerEventByWarp;  // retail default: false (@ 0x83f27b2c)
}  // namespace AIScheduleSpecialParamDefaults

pp::VisitResult AIScheduleSpecialParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, AIScheduleSpecialParamKeys::Key, m##Key, &AIScheduleSpecialParam::m##Key##Override, \
                             Index, AIScheduleSpecialParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AIScheduleSpecialParam, IsSaveSpawnInfoGameData, 0);
    VISIT_FIELD(AIScheduleSpecialParam, SaveSpawnInfoChallengeName, 1);
    VISIT_FIELD(AIScheduleSpecialParam, IsProhibitSaveSpawnInfoGd, 3);
    VISIT_FIELD(AIScheduleSpecialParam, SpawnLiftableGameData, 4);
    VISIT_FIELD(AIScheduleSpecialParam, SpawnPosGameDataHash, 5);
    VISIT_FIELD(AIScheduleSpecialParam, SpawnRotGameDataHash, 6);
    VISIT_FIELD(AIScheduleSpecialParam, IsProhibitSaveSpawnInfoGdHash, 7);
    VISIT_FIELD(AIScheduleSpecialParam, SpawnLiftableGameDataHash, 8);
    VISIT_FIELD(AIScheduleSpecialParam, IgnoreNpcSpecialWhenNpcSpecial, 9);
    VISIT_FIELD(AIScheduleSpecialParam, IsForceCreateInitialWeapon, 10);
    VISIT_FIELD(AIScheduleSpecialParam, IsNotEquipStaticEquipment, 11);
    VISIT_FIELD(AIScheduleSpecialParam, IsNotForceSleepInBed, 12);
    VISIT_FIELD(AIScheduleSpecialParam, IsCheckForwardOnChangeSchedule, 13);
    VISIT_FIELD(AIScheduleSpecialParam, IgnoreNpcWhenAIScheduleLOD, 14);
    VISIT_FIELD(AIScheduleSpecialParam, NotDrawEquipmentIfInvisible, 15);
    VISIT_FIELD(AIScheduleSpecialParam, IsUpdateLayerWhenSpecifiedEvent, 16);
    VISIT_FIELD(AIScheduleSpecialParam, NeedCancelHouseOwnerEventByWarp, 17);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::aischedule
