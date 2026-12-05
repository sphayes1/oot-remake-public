#include "game/param/foliage/ResShootBranch.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::foliage::ResShootBranch> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::foliage::ResShootBranchImpostorTypeValue>;
extern template class TypedParam<sead::SafeString>;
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

namespace __attribute__((visibility("hidden"))) ResShootBranchDefaults {
extern const bool EnableGrassCut;  // retail default: false (@ 0x83f0fd90)
extern const bool DisableDepthShadow;  // retail default: false (@ 0x83f0fd91)
extern const bool DisableTrunkExtend;  // retail default: false (@ 0x83f0fd92)
extern const bool IsNotGrounded;  // retail default: false (@ 0x83f0fd93)
extern const bool IsDekuTree;  // retail default: false (@ 0x83f0fd94)
extern const bool IsDekuTree2;  // retail default: false (@ 0x83f0fd95)
extern const bool Frost;  // retail default: false (@ 0x83f0fd96)
extern const bool ExtendBounding;  // retail default: false (@ 0x83f0fd97)
extern const sead::SafeString ResNodeTree;
extern const float RootSizeScale;  // retail default: 1.0f (@ 0x83f0fd98)
extern const sead::SafeString BoneTexName;
extern const float BoneTransRate;  // retail default: 0.0f (@ 0x83f0fd9c)
extern const float SizeScale;  // retail default: 1.0f (@ 0x83f0fda0)
extern const float BoneLengthScale;  // retail default: 1.0f (@ 0x83f0fda4)
extern const float BoneWidthScale;  // retail default: 0.06f (@ 0x83f0fda8)
extern const float BoneThinningRate;  // retail default: 0.2f (@ 0x83f0fdac)
extern const float BoneThinningLen;  // retail default: 2.5f (@ 0x83f0fdb0)
extern const float BoneThinningRange;  // retail default: 2.0f (@ 0x83f0fdb4)
extern const float BoneWidthLeafClamp;  // retail default: 0.01f (@ 0x83f0fdb8)
extern const float BoneBendScale;  // retail default: 0.3f (@ 0x83f0fdbc)
extern const float BoneWindScale;  // retail default: 0.3f (@ 0x83f0fdc0)
extern const bool ShootLeaf_CorrectOrient;  // retail default: true (@ 0x83f0fdc4)
extern const bool EnableImpostor;  // retail default: false (@ 0x83f0fdc5)
extern const ResShootBranchImpostorTypeValue ImpostorType;
extern const bool DisableTipicalGravity;  // retail default: false (@ 0x83f0fdcc)
extern const unsigned int Hash;  // retail default: 0u (@ 0x83f0fdd0)
extern const sead::SafeString ShapeParamEx;
}  // namespace ResShootBranchDefaults

pp::VisitResult ResShootBranch::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResShootBranchKeys::Key, m##Key, &ResShootBranch::m##Key##Override, \
                             Index, ResShootBranchDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResShootBranch, EnableGrassCut, 0);
    VISIT_FIELD(ResShootBranch, DisableDepthShadow, 1);
    VISIT_FIELD(ResShootBranch, DisableTrunkExtend, 2);
    VISIT_FIELD(ResShootBranch, IsNotGrounded, 3);
    VISIT_FIELD(ResShootBranch, IsDekuTree, 4);
    VISIT_FIELD(ResShootBranch, IsDekuTree2, 5);
    VISIT_FIELD(ResShootBranch, Frost, 6);
    VISIT_FIELD(ResShootBranch, ExtendBounding, 7);
    VISIT_FIELD(ResShootBranch, ResNodeTree, 8);
    VISIT_FIELD(ResShootBranch, RootSizeScale, 9);
    VISIT_FIELD(ResShootBranch, BoneTexName, 10);
    VISIT_FIELD(ResShootBranch, BoneTransRate, 11);
    VISIT_FIELD(ResShootBranch, SizeScale, 12);
    VISIT_FIELD(ResShootBranch, BoneLengthScale, 13);
    VISIT_FIELD(ResShootBranch, BoneWidthScale, 14);
    VISIT_FIELD(ResShootBranch, BoneThinningRate, 15);
    VISIT_FIELD(ResShootBranch, BoneThinningLen, 16);
    VISIT_FIELD(ResShootBranch, BoneThinningRange, 17);
    VISIT_FIELD(ResShootBranch, BoneWidthLeafClamp, 18);
    VISIT_FIELD(ResShootBranch, BoneBendScale, 19);
    VISIT_FIELD(ResShootBranch, BoneWindScale, 20);
    VISIT_FIELD(ResShootBranch, ShootLeaf_CorrectOrient, 22);
    VISIT_FIELD(ResShootBranch, EnableImpostor, 23);
    VISIT_FIELD(ResShootBranch, ImpostorType, 24);
    VISIT_FIELD(ResShootBranch, DisableTipicalGravity, 25);
    VISIT_FIELD(ResShootBranch, Hash, 26);
    VISIT_FIELD(ResShootBranch, ShapeParamEx, 27);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
