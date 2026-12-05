#include "game/param/phive/RopeExtensionParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::RopeExtensionParamAnimationBlendTypeValue>;
extern template class TypedParam<phive::RopeExtensionParamMotionTypeValue>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<phive::RopeExtensionParamBuoyancySettingMethodValue>;
extern template class TypedParam<phive::RopeExtensionParamContactCollectionModeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RopeExtensionParamKeys {
inline constexpr char MainName[] = "MainName";
inline constexpr char HeadBoneName[] = "HeadBoneName";
inline constexpr char TailBoneName[] = "TailBoneName";
inline constexpr char NodeLength[] = "NodeLength";
inline constexpr char IsUseScaleAsWholeLength[] = "IsUseScaleAsWholeLength";
inline constexpr char NodeNum[] = "NodeNum";
inline constexpr char ScaleBoneToNodeLength[] = "ScaleBoneToNodeLength";
inline constexpr char Radius[] = "Radius";
inline constexpr char UseEntityMass[] = "UseEntityMass";
inline constexpr char Mass[] = "Mass";
inline constexpr char NodeMass[] = "NodeMass";
inline constexpr char UseAnimation[] = "UseAnimation";
inline constexpr char AnimationBlendType[] = "AnimationBlendType";
inline constexpr char UseReel[] = "UseReel";
inline constexpr char DefaultReelLength[] = "DefaultReelLength";
inline constexpr char MotionType[] = "MotionType";
inline constexpr char MotionProperty[] = "MotionProperty";
inline constexpr char Layer[] = "Layer";
inline constexpr char SubLayer[] = "SubLayer";
inline constexpr char EnableLayerHitMask[] = "EnableLayerHitMask";
inline constexpr char EnableSubLayerHitMask[] = "EnableSubLayerHitMask";
inline constexpr char BlockableLayerHitMask[] = "BlockableLayerHitMask";
inline constexpr char BlockableSubLayerHitMask[] = "BlockableSubLayerHitMask";
inline constexpr char InertiaTensorScale[] = "InertiaTensorScale";
inline constexpr char WaterFlowScale[] = "WaterFlowScale";
inline constexpr char BuoyancySettingMethod[] = "BuoyancySettingMethod";
inline constexpr char DensityForBuoyancy[] = "DensityForBuoyancy";
inline constexpr char IsIgnoreForceField[] = "IsIgnoreForceField";
inline constexpr char ContactCollectionMode[] = "ContactCollectionMode";
inline constexpr char IsAddToWorldOnReset[] = "IsAddToWorldOnReset";
inline constexpr char IsClusterElementAlwaysFalse[] = "IsClusterElementAlwaysFalse";
inline constexpr char AutoRemoveOnBodyDiscontinuos[] = "AutoRemoveOnBodyDiscontinuos";
}  // namespace RopeExtensionParamKeys

pp::VisitResult RopeExtensionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(RopeExtensionParamKeys::MainName, getMainName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::HeadBoneName, getHeadBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::TailBoneName, getTailBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::NodeLength, getNodeLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::IsUseScaleAsWholeLength, getIsUseScaleAsWholeLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::NodeNum, getNodeNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::ScaleBoneToNodeLength, getScaleBoneToNodeLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::UseEntityMass, getUseEntityMass()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::Mass, getMass()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::NodeMass, getNodeMass()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::UseAnimation, getUseAnimation()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::AnimationBlendType, getAnimationBlendType()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::UseReel, getUseReel()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::DefaultReelLength, getDefaultReelLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::MotionType, getMotionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::MotionProperty, getMotionProperty()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::Layer, getLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::SubLayer, getSubLayer()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::EnableLayerHitMask, getEnableLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::EnableSubLayerHitMask, getEnableSubLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::BlockableLayerHitMask, getBlockableLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::BlockableSubLayerHitMask, getBlockableSubLayerHitMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::InertiaTensorScale, getInertiaTensorScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::WaterFlowScale, getWaterFlowScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::BuoyancySettingMethod, getBuoyancySettingMethod()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::DensityForBuoyancy, getDensityForBuoyancy()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::IsIgnoreForceField, getIsIgnoreForceField()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::ContactCollectionMode, getContactCollectionMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::IsAddToWorldOnReset, getIsAddToWorldOnReset()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::IsClusterElementAlwaysFalse, getIsClusterElementAlwaysFalse()))
        return pp::VisitResult::Stop;
    if (visitor.field(RopeExtensionParamKeys::AutoRemoveOnBodyDiscontinuos, getAutoRemoveOnBodyDiscontinuos()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
