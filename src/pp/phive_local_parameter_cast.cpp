#include "pp/ppLocalParameterCast.h"

namespace phive {
class BoneLocatorParam;
class BoneModifierSet;
class ChainControllerConstraintsInfo;
class CharacterMatterShapeInfoParam;
class EyeBoneKinematicsControllerVariationInfoParam;
class FootIKOptionParam;
class FootOnlyTranslationIKSolverParam;
class FootTwoBoneIKSolverParam;
class HandIKModeParam;
class HandTwoBoneIKSolverParam;
class HelperBoneParentConstraintParam;
class HelperBonePoseDrivenParam;
class HelperBonePoseDriverParam;
class InteractiveFloorArrayUnitParam;
class LookIKControllerNamePathUnitParam;
class LookIKResourceHeaderBoneInfoParam;
class LookIKResourceHeaderExtraBoneInfoParam;
class LookIKResourceHeaderVariationInfoParam;
class LookingTargetAreaExpansionVariationInfoParam;
class WaterReactionFluctuation;
class WaterReactionUnitParam;
class WindReactionFluctuation;
class WindReactionUnitParam;
}  // namespace phive

namespace pp {

extern template struct LocalParameterDescriptor<phive::BoneLocatorParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::BoneLocatorParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::BoneModifierSet, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::BoneModifierSet, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::ChainControllerConstraintsInfo, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::ChainControllerConstraintsInfo, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::CharacterMatterShapeInfoParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::CharacterMatterShapeInfoParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::EyeBoneKinematicsControllerVariationInfoParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::EyeBoneKinematicsControllerVariationInfoParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::FootIKOptionParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::FootIKOptionParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::FootOnlyTranslationIKSolverParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::FootOnlyTranslationIKSolverParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::FootTwoBoneIKSolverParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::FootTwoBoneIKSolverParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::HandIKModeParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::HandIKModeParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::HandTwoBoneIKSolverParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::HandTwoBoneIKSolverParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::HelperBoneParentConstraintParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::HelperBoneParentConstraintParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::HelperBonePoseDrivenParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::HelperBonePoseDrivenParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::HelperBonePoseDriverParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::HelperBonePoseDriverParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::InteractiveFloorArrayUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::InteractiveFloorArrayUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::LookIKControllerNamePathUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::LookIKControllerNamePathUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::LookIKResourceHeaderBoneInfoParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::LookIKResourceHeaderBoneInfoParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::LookIKResourceHeaderExtraBoneInfoParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::LookIKResourceHeaderExtraBoneInfoParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::LookIKResourceHeaderVariationInfoParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::LookIKResourceHeaderVariationInfoParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::LookingTargetAreaExpansionVariationInfoParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::LookingTargetAreaExpansionVariationInfoParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::WaterReactionFluctuation, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::WaterReactionFluctuation, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::WaterReactionUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::WaterReactionUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::WindReactionFluctuation, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::WindReactionFluctuation, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);
extern template struct LocalParameterDescriptor<phive::WindReactionUnitParam, ParameterRecordBase>;
template TypedParamBase* castParameterWithLocalDescriptor<phive::WindReactionUnitParam, ParameterRecordBase>(
    TypedParamBase*, const TypeInfo*);

}  // namespace pp
