#include "engine/component/ASInfo.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::component::ASInfo> {
    using Type = pp::TypedParamBase;
};
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) ASInfoDefaults {
extern const int NumSkeltalSlot;
extern const int NumMaterialSlot;
extern const int NumShapeSlot;
extern const int NumEventBuffer;
extern const int NumSelfEventBuffer;
extern const int NumParallelNode;
extern const int NumExecuteEventNodeBuffer;
extern const int NumFrameController;
extern const int NumResultSkeletal;
extern const int NumResultMaterial;
extern const int NumResultShape;
extern const int NumController;
extern const sead::SafeString AutoPlayASName;
extern const bool SkipUpdateAfterAutoPlayAS;
extern const float DefaultMorphFrame;
extern const int ConcurrentTagMax;
extern const bool EnableModelMorph;
extern const bool EnableInertialBlend;
extern const bool EnableInterpolationPerSkeletal;
extern const bool EnableLocalBoneMorph;
extern const ASInfoDefaultInterpolationSetModeValue DefaultInterpolationSetMode;
extern const bool EnableUpdatePause;
extern const bool ForceSimpleUpdate;
extern const ASInfoSimpleUpdateModeValue SimpleUpdateMode;
extern const bool EnableAnmDrivenTransSlerp;
extern const sead::SafeString AutoPlayAllSlotASCommand;
}  // namespace ASInfoDefaults

pp::VisitResult ASInfo::registerFields(pp::ParamVisitor& visitor) {
    using Self = ASInfo;
    namespace keys = ASInfoKeys;
    namespace defaults = ASInfoDefaults;

    if (pp::visitRegisteredField<Self, true>(
            visitor, this, keys::NumSkeltalSlot, mNumSkeltalSlot,
            &Self::mNumSkeltalSlotOverride, 0, defaults::NumSkeltalSlot)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::NumMaterialSlot, mNumMaterialSlot,
            &Self::mNumMaterialSlotOverride, 1, defaults::NumMaterialSlot)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::NumShapeSlot, mNumShapeSlot,
            &Self::mNumShapeSlotOverride, 2, defaults::NumShapeSlot)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::NumEventBuffer, mNumEventBuffer,
            &Self::mNumEventBufferOverride, 3, defaults::NumEventBuffer)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::NumSelfEventBuffer, mNumSelfEventBuffer,
            &Self::mNumSelfEventBufferOverride, 4, defaults::NumSelfEventBuffer)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::NumParallelNode, mNumParallelNode,
            &Self::mNumParallelNodeOverride, 5, defaults::NumParallelNode)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::NumExecuteEventNodeBuffer, mNumExecuteEventNodeBuffer,
            &Self::mNumExecuteEventNodeBufferOverride, 6, defaults::NumExecuteEventNodeBuffer)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::NumFrameController, mNumFrameController,
            &Self::mNumFrameControllerOverride, 7, defaults::NumFrameController)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::NumResultSkeletal, mNumResultSkeletal,
            &Self::mNumResultSkeletalOverride, 8, defaults::NumResultSkeletal)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::NumResultMaterial, mNumResultMaterial,
            &Self::mNumResultMaterialOverride, 9, defaults::NumResultMaterial)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::NumResultShape, mNumResultShape,
            &Self::mNumResultShapeOverride, 10, defaults::NumResultShape)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::NumController, mNumController,
            &Self::mNumControllerOverride, 11, defaults::NumController)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::AutoPlayASName, mAutoPlayASName,
            &Self::mAutoPlayASNameOverride, 12, defaults::AutoPlayASName)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::SkipUpdateAfterAutoPlayAS, mSkipUpdateAfterAutoPlayAS,
            &Self::mSkipUpdateAfterAutoPlayASOverride, 13, defaults::SkipUpdateAfterAutoPlayAS)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::DefaultMorphFrame, mDefaultMorphFrame,
            &Self::mDefaultMorphFrameOverride, 18, defaults::DefaultMorphFrame)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::ConcurrentTagMax, mConcurrentTagMax,
            &Self::mConcurrentTagMaxOverride, 19, defaults::ConcurrentTagMax)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::EnableModelMorph, mEnableModelMorph,
            &Self::mEnableModelMorphOverride, 21, defaults::EnableModelMorph)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::EnableInertialBlend, mEnableInertialBlend,
            &Self::mEnableInertialBlendOverride, 22, defaults::EnableInertialBlend)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::EnableInterpolationPerSkeletal, mEnableInterpolationPerSkeletal,
            &Self::mEnableInterpolationPerSkeletalOverride, 23, defaults::EnableInterpolationPerSkeletal)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::EnableLocalBoneMorph, mEnableLocalBoneMorph,
            &Self::mEnableLocalBoneMorphOverride, 24, defaults::EnableLocalBoneMorph)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::DefaultInterpolationSetMode, mDefaultInterpolationSetMode,
            &Self::mDefaultInterpolationSetModeOverride, 25, defaults::DefaultInterpolationSetMode)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::EnableUpdatePause, mEnableUpdatePause,
            &Self::mEnableUpdatePauseOverride, 26, defaults::EnableUpdatePause)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::ForceSimpleUpdate, mForceSimpleUpdate,
            &Self::mForceSimpleUpdateOverride, 27, defaults::ForceSimpleUpdate)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::SimpleUpdateMode, mSimpleUpdateMode,
            &Self::mSimpleUpdateModeOverride, 28, defaults::SimpleUpdateMode)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::EnableAnmDrivenTransSlerp, mEnableAnmDrivenTransSlerp,
            &Self::mEnableAnmDrivenTransSlerpOverride, 29, defaults::EnableAnmDrivenTransSlerp)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<Self>(
            visitor, this, keys::AutoPlayAllSlotASCommand, mAutoPlayAllSlotASCommand,
            &Self::mAutoPlayAllSlotASCommandOverride, 31, defaults::AutoPlayAllSlotASCommand)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) ASInfoKeys {
inline constexpr char AutoPlaySkeletals[] = "AutoPlaySkeletals";
inline constexpr char AutoPlayMaterials[] = "AutoPlayMaterials";
inline constexpr char AutoPlayBoneVisibilities[] = "AutoPlayBoneVisibilities";
inline constexpr char AutoPlayShapes[] = "AutoPlayShapes";
inline constexpr char PartialConfigs[] = "PartialConfigs";
inline constexpr char AutoPlayASCommands[] = "AutoPlayASCommands";
}  // namespace ASInfoKeys

pp::VisitResult ASInfo::registerArrays(pp::ArrayFieldVisitor& visitor) {
    namespace keys = ASInfoKeys;

    {
        const auto* ownerType = pp::registeredType<ASInfo, ASInfo, false>();
        auto* flagAddress = &mAutoPlaySkeletalsOverride;
        auto* arrayAddress = mAutoPlaySkeletals;
        pp::ArrayRegistration field{keys::AutoPlaySkeletals, ownerType, flagAddress, 14, this, arrayAddress};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }

    {
        const auto* ownerType = pp::registeredType<ASInfo, ASInfo, false>();
        auto* flagAddress = &mAutoPlayMaterialsOverride;
        auto* arrayAddress = mAutoPlayMaterials;
        pp::ArrayRegistration field{keys::AutoPlayMaterials, ownerType, flagAddress, 15, this, arrayAddress};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }

    {
        const auto* ownerType = pp::registeredType<ASInfo, ASInfo, false>();
        auto* flagAddress = &mAutoPlayBoneVisibilitiesOverride;
        auto* arrayAddress = mAutoPlayBoneVisibilities;
        pp::ArrayRegistration field{keys::AutoPlayBoneVisibilities, ownerType, flagAddress, 16, this, arrayAddress};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }

    {
        const auto* ownerType = pp::registeredType<ASInfo, ASInfo, false>();
        auto* flagAddress = &mAutoPlayShapesOverride;
        auto* arrayAddress = mAutoPlayShapes;
        pp::ArrayRegistration field{keys::AutoPlayShapes, ownerType, flagAddress, 17, this, arrayAddress};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }

    {
        const auto* ownerType = pp::registeredType<ASInfo, ASInfo, false>();
        auto* flagAddress = &mPartialConfigsOverride;
        auto* arrayAddress = mPartialConfigs;
        pp::ArrayRegistration field{keys::PartialConfigs, ownerType, flagAddress, 20, this, arrayAddress};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }

    {
        const auto* ownerType = pp::registeredType<ASInfo, ASInfo, false>();
        auto* flagAddress = &mAutoPlayASCommandsOverride;
        auto* arrayAddress = mAutoPlayASCommands;
        pp::ArrayRegistration field{keys::AutoPlayASCommands, ownerType, flagAddress, 30, this, arrayAddress};
        if (visitor.visit(field) == pp::VisitResult::Stop)
            return pp::VisitResult::Stop;
    }
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
