#include "game/param/foliage/ResShootBranch.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
extern template class TypedParam<game::foliage::ResShootBranchImpostorTypeValue>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::foliage {

namespace __attribute__((visibility("hidden"))) ResShootBranchKeys {
inline constexpr char EnableGrassCut[] = "EnableGrassCut";
inline constexpr char DisableDepthShadow[] = "DisableDepthShadow";
inline constexpr char DisableTrunkExtend[] = "DisableTrunkExtend";
inline constexpr char IsNotGrounded[] = "IsNotGrounded";
inline constexpr char IsDekuTree[] = "IsDekuTree";
inline constexpr char IsDekuTree2[] = "IsDekuTree2";
inline constexpr char Frost[] = "Frost";
inline constexpr char ExtendBounding[] = "ExtendBounding";
inline constexpr char ResNodeTree[] = "ResNodeTree";
inline constexpr char RootSizeScale[] = "RootSizeScale";
inline constexpr char BoneTexName[] = "BoneTexName";
inline constexpr char BoneTransRate[] = "BoneTransRate";
inline constexpr char SizeScale[] = "SizeScale";
inline constexpr char BoneLengthScale[] = "BoneLengthScale";
inline constexpr char BoneWidthScale[] = "BoneWidthScale";
inline constexpr char BoneThinningRate[] = "BoneThinningRate";
inline constexpr char BoneThinningLen[] = "BoneThinningLen";
inline constexpr char BoneThinningRange[] = "BoneThinningRange";
inline constexpr char BoneWidthLeafClamp[] = "BoneWidthLeafClamp";
inline constexpr char BoneBendScale[] = "BoneBendScale";
inline constexpr char BoneWindScale[] = "BoneWindScale";
inline constexpr char ShootLeaf_CorrectOrient[] = "ShootLeaf_CorrectOrient";
inline constexpr char EnableImpostor[] = "EnableImpostor";
inline constexpr char ImpostorType[] = "ImpostorType";
inline constexpr char DisableTipicalGravity[] = "DisableTipicalGravity";
inline constexpr char Hash[] = "Hash";
inline constexpr char ShapeParamEx[] = "ShapeParamEx";
}  // namespace ResShootBranchKeys

pp::VisitResult ResShootBranch::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ResShootBranchKeys::EnableGrassCut, getEnableGrassCut())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::DisableDepthShadow, getDisableDepthShadow()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::DisableTrunkExtend, getDisableTrunkExtend()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::IsNotGrounded, getIsNotGrounded()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::IsDekuTree, getIsDekuTree()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::IsDekuTree2, getIsDekuTree2()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::Frost, getFrost()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::ExtendBounding, getExtendBounding()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::ResNodeTree, getResNodeTree()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::RootSizeScale, getRootSizeScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::BoneTexName, getBoneTexName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::BoneTransRate, getBoneTransRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::SizeScale, getSizeScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::BoneLengthScale, getBoneLengthScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::BoneWidthScale, getBoneWidthScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::BoneThinningRate, getBoneThinningRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::BoneThinningLen, getBoneThinningLen()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::BoneThinningRange, getBoneThinningRange()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::BoneWidthLeafClamp, getBoneWidthLeafClamp()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::BoneBendScale, getBoneBendScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::BoneWindScale, getBoneWindScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::ShootLeaf_CorrectOrient, getShootLeaf_CorrectOrient()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::EnableImpostor, getEnableImpostor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::ImpostorType, getImpostorType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::DisableTipicalGravity, getDisableTipicalGravity()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::Hash, getHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(ResShootBranchKeys::ShapeParamEx, getShapeParamEx()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
