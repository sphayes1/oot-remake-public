#include "game/param/foliage/ResShootLeaf.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<game::foliage::ResShootLeafImpostorTypeValue>;
extern template class TypedParam<game::foliage::ResShootLeafSoundTypeValue>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResShootLeafKeys {
inline constexpr char EnableGrassCut[] = "EnableGrassCut";
inline constexpr char GrassCutEffectEmitRate[] = "GrassCutEffectEmitRate";
inline constexpr char GrassCutBoost[] = "GrassCutBoost";
inline constexpr char NoDrop[] = "NoDrop";
inline constexpr char OnWall[] = "OnWall";
inline constexpr char IsNotGrounded[] = "IsNotGrounded";
inline constexpr char IsDekuTree[] = "IsDekuTree";
inline constexpr char IsDekuTree2[] = "IsDekuTree2";
inline constexpr char IsWheatField[] = "IsWheatField";
inline constexpr char MaybeUnderwater[] = "MaybeUnderwater";
inline constexpr char Frost[] = "Frost";
inline constexpr char IgnoreCamera[] = "IgnoreCamera";
inline constexpr char DisableDepthShadow[] = "DisableDepthShadow";
inline constexpr char DisableStalk[] = "DisableStalk";
inline constexpr char ResNodeTree[] = "ResNodeTree";
inline constexpr char WindType[] = "WindType";
inline constexpr char RootSizeScale[] = "RootSizeScale";
inline constexpr char BoneTexName[] = "BoneTexName";
inline constexpr char BoneTransRate[] = "BoneTransRate";
inline constexpr char BoneLengthScale[] = "BoneLengthScale";
inline constexpr char BoneWidthScale[] = "BoneWidthScale";
inline constexpr char BoneThinningRate[] = "BoneThinningRate";
inline constexpr char BoneThinningLen[] = "BoneThinningLen";
inline constexpr char BoneThinningRange[] = "BoneThinningRange";
inline constexpr char BoneWidthLeafClamp[] = "BoneWidthLeafClamp";
inline constexpr char BoneBendScale[] = "BoneBendScale";
inline constexpr char BoneWindScale[] = "BoneWindScale";
inline constexpr char BoneLieScale[] = "BoneLieScale";
inline constexpr char LeafTexName[] = "LeafTexName";
inline constexpr char IsLeafBlade[] = "IsLeafBlade";
inline constexpr char LeafSizeScale[] = "LeafSizeScale";
inline constexpr char LeafAspect[] = "LeafAspect";
inline constexpr char LeafRootOfsV3[] = "LeafRootOfsV3";
inline constexpr char LeafFeature[] = "LeafFeature";
inline constexpr char LeafDangleScale[] = "LeafDangleScale";
inline constexpr char LeafWindScale[] = "LeafWindScale";
inline constexpr char LeafDangleNormalize[] = "LeafDangleNormalize";
inline constexpr char LeafWaterPlane[] = "LeafWaterPlane";
inline constexpr char Flower[] = "Flower";
inline constexpr char FlowerScale[] = "FlowerScale";
inline constexpr char FlowerWind[] = "FlowerWind";
inline constexpr char MinGrowth[] = "MinGrowth";
inline constexpr char MaxWither[] = "MaxWither";
inline constexpr char BoneModColorEnable[] = "BoneModColorEnable";
inline constexpr char BoneWitherColorEnable[] = "BoneWitherColorEnable";
inline constexpr char LeafAgeRandRange[] = "LeafAgeRandRange";
inline constexpr char LeafModColorEnable[] = "LeafModColorEnable";
inline constexpr char LeafWitherColorEnable[] = "LeafWitherColorEnable";
inline constexpr char EnableImpostor[] = "EnableImpostor";
inline constexpr char ImpostorType[] = "ImpostorType";
inline constexpr char ImpostorNoLeaf[] = "ImpostorNoLeaf";
inline constexpr char EnableSpecifiedGravity[] = "EnableSpecifiedGravity";
inline constexpr char SpecifiedGravityDir[] = "SpecifiedGravityDir";
inline constexpr char FlipUpsideDown[] = "FlipUpsideDown";
inline constexpr char ImpostorShadowOfs[] = "ImpostorShadowOfs";
inline constexpr char ImpostorBend[] = "ImpostorBend";
inline constexpr char ImpostorWindDetail[] = "ImpostorWindDetail";
inline constexpr char SoundType[] = "SoundType";
inline constexpr char Hash[] = "Hash";
inline constexpr char ShapeParamEx[] = "ShapeParamEx";
inline constexpr char ExtendDrawDist[] = "ExtendDrawDist";
inline constexpr char ExtendShadow[] = "ExtendShadow";
inline constexpr char IgnoreVfocForShadow[] = "IgnoreVfocForShadow";
inline constexpr char ExtendBounding[] = "ExtendBounding";
inline constexpr char JabuJabu[] = "JabuJabu";
}  // namespace ResShootLeafKeys

pp::VisitResult ResShootLeaf::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ResShootLeafKeys::EnableGrassCut, getEnableGrassCut())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::GrassCutEffectEmitRate, getGrassCutEffectEmitRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::GrassCutBoost, getGrassCutBoost()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::NoDrop, getNoDrop()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::OnWall, getOnWall()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::IsNotGrounded, getIsNotGrounded()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::IsDekuTree, getIsDekuTree()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::IsDekuTree2, getIsDekuTree2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::IsWheatField, getIsWheatField()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::MaybeUnderwater, getMaybeUnderwater()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::Frost, getFrost()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::IgnoreCamera, getIgnoreCamera()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::DisableDepthShadow, getDisableDepthShadow()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::DisableStalk, getDisableStalk()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::ResNodeTree, getResNodeTree()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::WindType, getWindType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::RootSizeScale, getRootSizeScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::BoneTexName, getBoneTexName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::BoneTransRate, getBoneTransRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::BoneLengthScale, getBoneLengthScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::BoneWidthScale, getBoneWidthScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::BoneThinningRate, getBoneThinningRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::BoneThinningLen, getBoneThinningLen()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::BoneThinningRange, getBoneThinningRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::BoneWidthLeafClamp, getBoneWidthLeafClamp()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::BoneBendScale, getBoneBendScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::BoneWindScale, getBoneWindScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::BoneLieScale, getBoneLieScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::LeafTexName, getLeafTexName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::IsLeafBlade, getIsLeafBlade()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::LeafSizeScale, getLeafSizeScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::LeafAspect, getLeafAspect()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::LeafRootOfsV3, getLeafRootOfsV3()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::LeafFeature, getLeafFeature()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::LeafDangleScale, getLeafDangleScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::LeafWindScale, getLeafWindScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::LeafDangleNormalize, getLeafDangleNormalize()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::LeafWaterPlane, getLeafWaterPlane()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::Flower, getFlower()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::FlowerScale, getFlowerScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::FlowerWind, getFlowerWind()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::MinGrowth, getMinGrowth()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::MaxWither, getMaxWither()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::BoneModColorEnable, getBoneModColorEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::BoneWitherColorEnable, getBoneWitherColorEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::LeafAgeRandRange, getLeafAgeRandRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::LeafModColorEnable, getLeafModColorEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::LeafWitherColorEnable, getLeafWitherColorEnable()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::EnableImpostor, getEnableImpostor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::ImpostorType, getImpostorType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::ImpostorNoLeaf, getImpostorNoLeaf()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::EnableSpecifiedGravity, getEnableSpecifiedGravity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::SpecifiedGravityDir, getSpecifiedGravityDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::FlipUpsideDown, getFlipUpsideDown()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::ImpostorShadowOfs, getImpostorShadowOfs()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::ImpostorBend, getImpostorBend()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::ImpostorWindDetail, getImpostorWindDetail()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::SoundType, getSoundType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::Hash, getHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::ShapeParamEx, getShapeParamEx()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::ExtendDrawDist, getExtendDrawDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::ExtendShadow, getExtendShadow()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::IgnoreVfocForShadow, getIgnoreVfocForShadow()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::ExtendBounding, getExtendBounding()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootLeafKeys::JabuJabu, getJabuJabu()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
