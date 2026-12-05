#include "engine/component/ASInfoValues.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<engine::component::ASInfoDefaultInterpolationSetModeValue>;
extern template class TypedParam<engine::component::ASInfoSimpleUpdateModeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ASInfoKeys {
inline constexpr char NumSkeltalSlot[] = "NumSkeltalSlot";
inline constexpr char NumMaterialSlot[] = "NumMaterialSlot";
inline constexpr char NumShapeSlot[] = "NumShapeSlot";
inline constexpr char NumEventBuffer[] = "NumEventBuffer";
inline constexpr char NumSelfEventBuffer[] = "NumSelfEventBuffer";
inline constexpr char NumParallelNode[] = "NumParallelNode";
inline constexpr char NumExecuteEventNodeBuffer[] = "NumExecuteEventNodeBuffer";
inline constexpr char NumFrameController[] = "NumFrameController";
inline constexpr char NumResultSkeletal[] = "NumResultSkeletal";
inline constexpr char NumResultMaterial[] = "NumResultMaterial";
inline constexpr char NumResultShape[] = "NumResultShape";
inline constexpr char NumController[] = "NumController";
inline constexpr char AutoPlayASName[] = "AutoPlayASName";
inline constexpr char SkipUpdateAfterAutoPlayAS[] = "SkipUpdateAfterAutoPlayAS";
inline constexpr char DefaultMorphFrame[] = "DefaultMorphFrame";
inline constexpr char ConcurrentTagMax[] = "ConcurrentTagMax";
inline constexpr char EnableModelMorph[] = "EnableModelMorph";
inline constexpr char EnableInertialBlend[] = "EnableInertialBlend";
inline constexpr char EnableInterpolationPerSkeletal[] = "EnableInterpolationPerSkeletal";
inline constexpr char EnableLocalBoneMorph[] = "EnableLocalBoneMorph";
inline constexpr char DefaultInterpolationSetMode[] = "DefaultInterpolationSetMode";
inline constexpr char EnableUpdatePause[] = "EnableUpdatePause";
inline constexpr char ForceSimpleUpdate[] = "ForceSimpleUpdate";
inline constexpr char SimpleUpdateMode[] = "SimpleUpdateMode";
inline constexpr char EnableAnmDrivenTransSlerp[] = "EnableAnmDrivenTransSlerp";
inline constexpr char AutoPlayAllSlotASCommand[] = "AutoPlayAllSlotASCommand";
}  // namespace ASInfoKeys

pp::VisitResult ASInfoValues::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = ASInfoKeys;

    if (visitor.field(keys::NumSkeltalSlot, getNumSkeltalSlot())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumMaterialSlot, getNumMaterialSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumShapeSlot, getNumShapeSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumEventBuffer, getNumEventBuffer()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumSelfEventBuffer, getNumSelfEventBuffer()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumParallelNode, getNumParallelNode()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumExecuteEventNodeBuffer, getNumExecuteEventNodeBuffer()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumFrameController, getNumFrameController()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumResultSkeletal, getNumResultSkeletal()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumResultMaterial, getNumResultMaterial()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumResultShape, getNumResultShape()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::NumController, getNumController()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AutoPlayASName, getAutoPlayASName()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SkipUpdateAfterAutoPlayAS, getSkipUpdateAfterAutoPlayAS()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DefaultMorphFrame, getDefaultMorphFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ConcurrentTagMax, getConcurrentTagMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EnableModelMorph, getEnableModelMorph()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EnableInertialBlend, getEnableInertialBlend()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EnableInterpolationPerSkeletal, getEnableInterpolationPerSkeletal()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EnableLocalBoneMorph, getEnableLocalBoneMorph()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DefaultInterpolationSetMode, getDefaultInterpolationSetMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EnableUpdatePause, getEnableUpdatePause()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ForceSimpleUpdate, getForceSimpleUpdate()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::SimpleUpdateMode, getSimpleUpdateMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EnableAnmDrivenTransSlerp, getEnableAnmDrivenTransSlerp()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AutoPlayAllSlotASCommand, getAutoPlayAllSlotASCommand()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
