#include "game/param/component/BSAParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::BSAParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::BSAParamModelOnlyLODModeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) BSAParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char BrainAinPath[] = "BrainAinPath";
inline constexpr char BrainVerbAttributesSettingPath[] = "BrainVerbAttributesSettingPath";
inline constexpr char BrainCalcOptions[] = "BrainCalcOptions";
inline constexpr char SchedulerParamPath[] = "SchedulerParamPath";
inline constexpr char ActionSlotMainAin[] = "ActionSlotMainAin";
inline constexpr char ActionSlotSubAin[] = "ActionSlotSubAin";
inline constexpr char ActionSlotSPAin[] = "ActionSlotSPAin";
inline constexpr char ActionSlotSP2Ain[] = "ActionSlotSP2Ain";
inline constexpr char ActionSlotSP3Ain[] = "ActionSlotSP3Ain";
inline constexpr char ActionVerbAttributesSettingPath[] = "ActionVerbAttributesSettingPath";
inline constexpr char UtilityAinPath[] = "UtilityAinPath";
inline constexpr char NoCalcSkipUtilityAin[] = "NoCalcSkipUtilityAin";
inline constexpr char PostSensorUtilityAinPath[] = "PostSensorUtilityAinPath";
inline constexpr char ModelOnlyLODMode[] = "ModelOnlyLODMode";
inline constexpr char EyeLidControllerParam[] = "EyeLidControllerParam";
inline constexpr char IsMOLDisableDungeonRoomID[] = "IsMOLDisableDungeonRoomID";
}  // namespace BSAParamKeys

namespace __attribute__((visibility("hidden"))) BSAParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const sead::SafeString BrainAinPath;
extern const sead::SafeString BrainVerbAttributesSettingPath;
extern const sead::SafeString BrainCalcOptions;
extern const sead::SafeString SchedulerParamPath;
extern const sead::SafeString ActionSlotMainAin;
extern const sead::SafeString ActionSlotSubAin;
extern const sead::SafeString ActionSlotSPAin;
extern const sead::SafeString ActionSlotSP2Ain;
extern const sead::SafeString ActionSlotSP3Ain;
extern const sead::SafeString ActionVerbAttributesSettingPath;
extern const sead::SafeString UtilityAinPath;
extern const sead::SafeString NoCalcSkipUtilityAin;
extern const sead::SafeString PostSensorUtilityAinPath;
extern const BSAParamModelOnlyLODModeValue ModelOnlyLODMode;
extern const sead::SafeString EyeLidControllerParam;
extern const bool IsMOLDisableDungeonRoomID;  // retail default: false (@ 0x83f14e70)
}  // namespace BSAParamDefaults

pp::VisitResult BSAParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, BSAParamKeys::Key, m##Key, &BSAParam::m##Key##Override, \
                             Index, BSAParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(BSAParam, BrainAinPath, 0);
    VISIT_FIELD(BSAParam, BrainVerbAttributesSettingPath, 1);
    VISIT_FIELD(BSAParam, BrainCalcOptions, 3);
    VISIT_FIELD(BSAParam, SchedulerParamPath, 4);
    VISIT_FIELD(BSAParam, ActionSlotMainAin, 5);
    VISIT_FIELD(BSAParam, ActionSlotSubAin, 6);
    VISIT_FIELD(BSAParam, ActionSlotSPAin, 7);
    VISIT_FIELD(BSAParam, ActionSlotSP2Ain, 8);
    VISIT_FIELD(BSAParam, ActionSlotSP3Ain, 9);
    VISIT_FIELD(BSAParam, ActionVerbAttributesSettingPath, 10);
    VISIT_FIELD(BSAParam, UtilityAinPath, 12);
    VISIT_FIELD(BSAParam, NoCalcSkipUtilityAin, 13);
    VISIT_FIELD(BSAParam, PostSensorUtilityAinPath, 14);
    VISIT_FIELD(BSAParam, ModelOnlyLODMode, 15);
    VISIT_FIELD(BSAParam, EyeLidControllerParam, 16);
    VISIT_FIELD(BSAParam, IsMOLDisableDungeonRoomID, 17);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
