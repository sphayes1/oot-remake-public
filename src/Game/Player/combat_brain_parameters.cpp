#include "game/player/combatBrainParameters.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::BSAParamModelOnlyLODModeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) BSAParamKeys {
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

pp::VisitResult BSAParam::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = BSAParamKeys;

    if (engine::component::ComponentParamBase::visitValues(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(keys::BrainAinPath, getBrainAinPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BrainVerbAttributesSettingPath, getBrainVerbAttributesSettingPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BrainCalcOptions, getBrainCalcOptions()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SchedulerParamPath, getSchedulerParamPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ActionSlotMainAin, getActionSlotMainAin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ActionSlotSubAin, getActionSlotSubAin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ActionSlotSPAin, getActionSlotSPAin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ActionSlotSP2Ain, getActionSlotSP2Ain()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ActionSlotSP3Ain, getActionSlotSP3Ain()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ActionVerbAttributesSettingPath, getActionVerbAttributesSettingPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UtilityAinPath, getUtilityAinPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NoCalcSkipUtilityAin, getNoCalcSkipUtilityAin()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PostSensorUtilityAinPath, getPostSensorUtilityAinPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ModelOnlyLODMode, getModelOnlyLODMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EyeLidControllerParam, getEyeLidControllerParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsMOLDisableDungeonRoomID, getIsMOLDisableDungeonRoomID()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
