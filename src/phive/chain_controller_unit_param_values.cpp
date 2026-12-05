#include "phive/ChainControllerUnitParamValues.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::ChainControllerUnitParamRollAxisValue>;
extern template class TypedParam<phive::ChainControllerUnitParamWindReactionCalcBaseValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ChainControllerUnitParamKeys {
inline constexpr char ControllerName[] = "ControllerName";
inline constexpr char DefaultOn[] = "DefaultOn";
inline constexpr char ActivateTime[] = "ActivateTime";
inline constexpr char DeactivateTime[] = "DeactivateTime";
inline constexpr char BlendRate[] = "BlendRate";
inline constexpr char LoopCount[] = "LoopCount";
inline constexpr char CalcInModelSpace[] = "CalcInModelSpace";
inline constexpr char HeadBoneName[] = "HeadBoneName";
inline constexpr char TailBoneName[] = "TailBoneName";
inline constexpr char FreeEndJoint[] = "FreeEndJoint";
inline constexpr char RollAxis[] = "RollAxis";
inline constexpr char UseRollAxisAsDir[] = "UseRollAxisAsDir";
inline constexpr char AutoCancelRollRot[] = "AutoCancelRollRot";
inline constexpr char EnableWindReaction[] = "EnableWindReaction";
inline constexpr char WindReactionCalcBase[] = "WindReactionCalcBase";
inline constexpr char UseCustomizeWind[] = "UseCustomizeWind";
inline constexpr char CustomizeWind[] = "CustomizeWind";
inline constexpr char EnableWaterReaction[] = "EnableWaterReaction";
}  // namespace ChainControllerUnitParamKeys

pp::VisitResult ChainControllerUnitParamValues::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = ChainControllerUnitParamKeys;

    if (visitor.field(keys::ControllerName, getControllerName()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DefaultOn, getDefaultOn())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ActivateTime, getActivateTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DeactivateTime, getDeactivateTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BlendRate, getBlendRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LoopCount, getLoopCount()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CalcInModelSpace, getCalcInModelSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::HeadBoneName, getHeadBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TailBoneName, getTailBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FreeEndJoint, getFreeEndJoint()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::RollAxis, getRollAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UseRollAxisAsDir, getUseRollAxisAsDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AutoCancelRollRot, getAutoCancelRollRot()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EnableWindReaction, getEnableWindReaction()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::WindReactionCalcBase, getWindReactionCalcBase()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::UseCustomizeWind, getUseCustomizeWind()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CustomizeWind, getCustomizeWind()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EnableWaterReaction, getEnableWaterReaction()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
