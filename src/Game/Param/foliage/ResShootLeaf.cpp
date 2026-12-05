#include "game/param/foliage/ResShootLeaf.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::foliage::ResShootLeaf> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::foliage::ResShootLeafImpostorTypeValue>;
extern template class TypedParam<game::foliage::ResShootLeafSoundTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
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

namespace __attribute__((visibility("hidden"))) ResShootLeafDefaults {
extern const bool EnableGrassCut;  // retail default: false (@ 0x83f0fdf8)
extern const float GrassCutEffectEmitRate;  // retail default: 1.0f (@ 0x83f0fdfc)
extern const bool GrassCutBoost;  // retail default: false (@ 0x83f0fe00)
extern const bool NoDrop;  // retail default: false (@ 0x83f0fe01)
extern const bool OnWall;  // retail default: false (@ 0x83f0fe02)
extern const bool IsNotGrounded;  // retail default: false (@ 0x83f0fe03)
extern const bool IsDekuTree;  // retail default: false (@ 0x83f0fe04)
extern const bool IsDekuTree2;  // retail default: false (@ 0x83f0fe05)
extern const bool IsWheatField;  // retail default: false (@ 0x83f0fe06)
extern const bool MaybeUnderwater;  // retail default: false (@ 0x83f0fe07)
extern const bool Frost;  // retail default: false (@ 0x83f0fe08)
extern const bool IgnoreCamera;  // retail default: false (@ 0x83f0fe09)
extern const bool DisableDepthShadow;  // retail default: false (@ 0x83f0fe0a)
extern const bool DisableStalk;  // retail default: false (@ 0x83f0fe0b)
extern const sead::SafeString ResNodeTree;
extern const int WindType;  // retail default: 0 (@ 0x83f0fe0c)
extern const float RootSizeScale;  // retail default: 1.0f (@ 0x83f0fe10)
extern const sead::SafeString BoneTexName;
extern const float BoneTransRate;  // retail default: 0.5f (@ 0x83f0fe14)
extern const float BoneLengthScale;  // retail default: 1.0f (@ 0x83f0fe18)
extern const float BoneWidthScale;  // retail default: 0.05f (@ 0x83f0fe1c)
extern const float BoneThinningRate;  // retail default: 0.3f (@ 0x83f0fe20)
extern const float BoneThinningLen;  // retail default: 1.25f (@ 0x83f0fe24)
extern const float BoneThinningRange;  // retail default: 0.8f (@ 0x83f0fe28)
extern const float BoneWidthLeafClamp;  // retail default: 0.1f (@ 0x83f0fe2c)
extern const float BoneBendScale;  // retail default: 0.3f (@ 0x83f0fe30)
extern const float BoneWindScale;  // retail default: 0.3f (@ 0x83f0fe34)
extern const float BoneLieScale;  // retail default: 1.0f (@ 0x83f0fe38)
extern const sead::SafeString LeafTexName;
extern const bool IsLeafBlade;  // retail default: false (@ 0x83f0fe3c)
extern const float LeafSizeScale;  // retail default: 1.0f (@ 0x83f0fe40)
extern const float LeafAspect;  // retail default: 0.3f (@ 0x83f0fe44)
extern const sead::Vector3f LeafRootOfsV3;
extern const float LeafFeature;  // retail default: 0.3f (@ 0x83f0fe54)
extern const float LeafDangleScale;  // retail default: 0.3f (@ 0x83f0fe58)
extern const float LeafWindScale;  // retail default: 0.3f (@ 0x83f0fe5c)
extern const bool LeafDangleNormalize;  // retail default: false (@ 0x83f0fe60)
extern const bool LeafWaterPlane;  // retail default: false (@ 0x83f0fe61)
extern const sead::SafeString Flower;
extern const float FlowerScale;  // retail default: 1.0f (@ 0x83f0fe64)
extern const float FlowerWind;  // retail default: 0.5f (@ 0x83f0fe68)
extern const float MinGrowth;  // retail default: 1.0f (@ 0x83f0fe6c)
extern const float MaxWither;  // retail default: 0.0f (@ 0x83f0fe70)
extern const bool BoneModColorEnable;  // retail default: false (@ 0x83f0fe74)
extern const bool BoneWitherColorEnable;  // retail default: false (@ 0x83f0fe75)
extern const float LeafAgeRandRange;  // retail default: 0.3f (@ 0x83f0fe78)
extern const bool LeafModColorEnable;  // retail default: false (@ 0x83f0fe7c)
extern const bool LeafWitherColorEnable;  // retail default: false (@ 0x83f0fe7d)
extern const bool EnableImpostor;  // retail default: false (@ 0x83f0fe7e)
extern const ResShootLeafImpostorTypeValue ImpostorType;
extern const bool ImpostorNoLeaf;  // retail default: false (@ 0x83f0fe84)
extern const bool EnableSpecifiedGravity;  // retail default: false (@ 0x83f0fe85)
extern const sead::Vector3f SpecifiedGravityDir;
extern const bool FlipUpsideDown;  // retail default: false (@ 0x83f0fe94)
extern const float ImpostorShadowOfs;  // retail default: 0.0f (@ 0x83f0fe98)
extern const bool ImpostorBend;  // retail default: false (@ 0x83f0fe9c)
extern const float ImpostorWindDetail;  // retail default: 0.2f (@ 0x83f0fea0)
extern const ResShootLeafSoundTypeValue SoundType;
extern const unsigned int Hash;  // retail default: 0u (@ 0x83f0fea8)
extern const sead::SafeString ShapeParamEx;
extern const bool ExtendDrawDist;  // retail default: false (@ 0x83f0feac)
extern const bool ExtendShadow;  // retail default: false (@ 0x83f0fead)
extern const bool IgnoreVfocForShadow;  // retail default: false (@ 0x83f0feae)
extern const bool ExtendBounding;  // retail default: false (@ 0x83f0feaf)
extern const bool JabuJabu;  // retail default: false (@ 0x83f0feb0)
}  // namespace ResShootLeafDefaults

pp::VisitResult ResShootLeaf::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResShootLeafKeys::Key, m##Key, &ResShootLeaf::m##Key##Override, \
                             Index, ResShootLeafDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResShootLeaf, EnableGrassCut, 0);
    VISIT_FIELD(ResShootLeaf, GrassCutEffectEmitRate, 1);
    VISIT_FIELD(ResShootLeaf, GrassCutBoost, 2);
    VISIT_FIELD(ResShootLeaf, NoDrop, 3);
    VISIT_FIELD(ResShootLeaf, OnWall, 4);
    VISIT_FIELD(ResShootLeaf, IsNotGrounded, 5);
    VISIT_FIELD(ResShootLeaf, IsDekuTree, 6);
    VISIT_FIELD(ResShootLeaf, IsDekuTree2, 7);
    VISIT_FIELD(ResShootLeaf, IsWheatField, 8);
    VISIT_FIELD(ResShootLeaf, MaybeUnderwater, 9);
    VISIT_FIELD(ResShootLeaf, Frost, 10);
    VISIT_FIELD(ResShootLeaf, IgnoreCamera, 11);
    VISIT_FIELD(ResShootLeaf, DisableDepthShadow, 12);
    VISIT_FIELD(ResShootLeaf, DisableStalk, 13);
    VISIT_FIELD(ResShootLeaf, ResNodeTree, 14);
    VISIT_FIELD(ResShootLeaf, WindType, 15);
    VISIT_FIELD(ResShootLeaf, RootSizeScale, 16);
    VISIT_FIELD(ResShootLeaf, BoneTexName, 17);
    VISIT_FIELD(ResShootLeaf, BoneTransRate, 18);
    VISIT_FIELD(ResShootLeaf, BoneLengthScale, 19);
    VISIT_FIELD(ResShootLeaf, BoneWidthScale, 20);
    VISIT_FIELD(ResShootLeaf, BoneThinningRate, 21);
    VISIT_FIELD(ResShootLeaf, BoneThinningLen, 22);
    VISIT_FIELD(ResShootLeaf, BoneThinningRange, 23);
    VISIT_FIELD(ResShootLeaf, BoneWidthLeafClamp, 24);
    VISIT_FIELD(ResShootLeaf, BoneBendScale, 25);
    VISIT_FIELD(ResShootLeaf, BoneWindScale, 26);
    VISIT_FIELD(ResShootLeaf, BoneLieScale, 27);
    VISIT_FIELD(ResShootLeaf, LeafTexName, 28);
    VISIT_FIELD(ResShootLeaf, IsLeafBlade, 29);
    VISIT_FIELD(ResShootLeaf, LeafSizeScale, 30);
    VISIT_FIELD(ResShootLeaf, LeafAspect, 31);
    VISIT_FIELD(ResShootLeaf, LeafRootOfsV3, 32);
    VISIT_FIELD(ResShootLeaf, LeafFeature, 33);
    VISIT_FIELD(ResShootLeaf, LeafDangleScale, 34);
    VISIT_FIELD(ResShootLeaf, LeafWindScale, 35);
    VISIT_FIELD(ResShootLeaf, LeafDangleNormalize, 36);
    VISIT_FIELD(ResShootLeaf, LeafWaterPlane, 37);
    VISIT_FIELD(ResShootLeaf, Flower, 38);
    VISIT_FIELD(ResShootLeaf, FlowerScale, 39);
    VISIT_FIELD(ResShootLeaf, FlowerWind, 40);
    VISIT_FIELD(ResShootLeaf, MinGrowth, 41);
    VISIT_FIELD(ResShootLeaf, MaxWither, 42);
    VISIT_FIELD(ResShootLeaf, BoneModColorEnable, 43);
    VISIT_FIELD(ResShootLeaf, BoneWitherColorEnable, 45);
    VISIT_FIELD(ResShootLeaf, LeafAgeRandRange, 47);
    VISIT_FIELD(ResShootLeaf, LeafModColorEnable, 48);
    VISIT_FIELD(ResShootLeaf, LeafWitherColorEnable, 50);
    VISIT_FIELD(ResShootLeaf, EnableImpostor, 52);
    VISIT_FIELD(ResShootLeaf, ImpostorType, 53);
    VISIT_FIELD(ResShootLeaf, ImpostorNoLeaf, 54);
    VISIT_FIELD(ResShootLeaf, EnableSpecifiedGravity, 55);
    VISIT_FIELD(ResShootLeaf, SpecifiedGravityDir, 56);
    VISIT_FIELD(ResShootLeaf, FlipUpsideDown, 57);
    VISIT_FIELD(ResShootLeaf, ImpostorShadowOfs, 58);
    VISIT_FIELD(ResShootLeaf, ImpostorBend, 59);
    VISIT_FIELD(ResShootLeaf, ImpostorWindDetail, 60);
    VISIT_FIELD(ResShootLeaf, SoundType, 61);
    VISIT_FIELD(ResShootLeaf, Hash, 62);
    VISIT_FIELD(ResShootLeaf, ShapeParamEx, 63);
    VISIT_FIELD(ResShootLeaf, ExtendDrawDist, 64);
    VISIT_FIELD(ResShootLeaf, ExtendShadow, 65);
    VISIT_FIELD(ResShootLeaf, IgnoreVfocForShadow, 66);
    VISIT_FIELD(ResShootLeaf, ExtendBounding, 67);
    VISIT_FIELD(ResShootLeaf, JabuJabu, 68);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::foliage
