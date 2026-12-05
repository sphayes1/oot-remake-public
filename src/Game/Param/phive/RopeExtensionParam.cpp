#include "game/param/phive/RopeExtensionParam.h"
#include "pp/ppParamVisitProfile.h"

namespace phive { class ExtensionBaseParam; }

namespace pp {
template <> struct ParamParent<phive::RopeExtensionParam> { using Type = phive::ExtensionBaseParam; };
extern template class ParamClassInfo<phive::ExtensionBaseParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::RopeExtensionParamAnimationBlendTypeValue>;
extern template class TypedParam<phive::RopeExtensionParamBuoyancySettingMethodValue>;
extern template class TypedParam<phive::RopeExtensionParamContactCollectionModeValue>;
extern template class TypedParam<phive::RopeExtensionParamMotionTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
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

namespace __attribute__((visibility("hidden"))) RopeExtensionParamDefaults {
extern const sead::SafeString MainName;
extern const sead::SafeString HeadBoneName;
extern const sead::SafeString TailBoneName;
extern const float NodeLength;  // retail default: 0.5f (@ 0x83f8c0d0)
extern const bool IsUseScaleAsWholeLength;  // retail default: false (@ 0x83f8c0d4)
extern const int NodeNum;  // retail default: 20 (@ 0x83f8c0d8)
extern const int ScaleBoneToNodeLength;  // retail default: 2 (@ 0x83f8c0dc)
extern const float Radius;  // retail default: 0.05f (@ 0x83f8c0e0)
extern const bool UseEntityMass;  // retail default: true (@ 0x83f8c0e4)
extern const float Mass;  // retail default: 100.0f (@ 0x83f8c0e8)
extern const float NodeMass;  // retail default: 5.0f (@ 0x83f8c0ec)
extern const bool UseAnimation;  // retail default: false (@ 0x83f8c0f0)
extern const RopeExtensionParamAnimationBlendTypeValue AnimationBlendType;
extern const bool UseReel;  // retail default: false (@ 0x83f8c0f8)
extern const float DefaultReelLength;  // retail default: 0.0f (@ 0x83f8c0fc)
extern const RopeExtensionParamMotionTypeValue MotionType;
extern const sead::SafeString MotionProperty;
extern const sead::SafeString Layer;
extern const sead::SafeString SubLayer;
extern const sead::SafeString EnableLayerHitMask;
extern const sead::SafeString EnableSubLayerHitMask;
extern const sead::SafeString BlockableLayerHitMask;
extern const sead::SafeString BlockableSubLayerHitMask;
extern const sead::Vector3f InertiaTensorScale;
extern const float WaterFlowScale;  // retail default: 1.0f (@ 0x83f8c110)
extern const RopeExtensionParamBuoyancySettingMethodValue BuoyancySettingMethod;
extern const float DensityForBuoyancy;  // retail default: 1.0f (@ 0x83f8c118)
extern const bool IsIgnoreForceField;  // retail default: false (@ 0x83f8c11c)
extern const RopeExtensionParamContactCollectionModeValue ContactCollectionMode;
extern const bool IsAddToWorldOnReset;  // retail default: true (@ 0x83f8c124)
extern const bool IsClusterElementAlwaysFalse;  // retail default: false (@ 0x83f8c125)
extern const bool AutoRemoveOnBodyDiscontinuos;  // retail default: false (@ 0x83f8c126)
}  // namespace RopeExtensionParamDefaults

pp::VisitResult RopeExtensionParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, RopeExtensionParamKeys::Key, m##Key, &RopeExtensionParam::m##Key##Override, \
                             Index, RopeExtensionParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RopeExtensionParam, MainName, 0);
    VISIT_FIELD(RopeExtensionParam, HeadBoneName, 1);
    VISIT_FIELD(RopeExtensionParam, TailBoneName, 2);
    VISIT_FIELD(RopeExtensionParam, NodeLength, 3);
    VISIT_FIELD(RopeExtensionParam, IsUseScaleAsWholeLength, 4);
    VISIT_FIELD(RopeExtensionParam, NodeNum, 5);
    VISIT_FIELD(RopeExtensionParam, ScaleBoneToNodeLength, 6);
    VISIT_FIELD(RopeExtensionParam, Radius, 7);
    VISIT_FIELD(RopeExtensionParam, UseEntityMass, 8);
    VISIT_FIELD(RopeExtensionParam, Mass, 9);
    VISIT_FIELD(RopeExtensionParam, NodeMass, 10);
    VISIT_FIELD(RopeExtensionParam, UseAnimation, 11);
    VISIT_FIELD(RopeExtensionParam, AnimationBlendType, 12);
    VISIT_FIELD(RopeExtensionParam, UseReel, 13);
    VISIT_FIELD(RopeExtensionParam, DefaultReelLength, 14);
    VISIT_FIELD(RopeExtensionParam, MotionType, 17);
    VISIT_FIELD(RopeExtensionParam, MotionProperty, 18);
    VISIT_FIELD(RopeExtensionParam, Layer, 19);
    VISIT_FIELD(RopeExtensionParam, SubLayer, 20);
    VISIT_FIELD(RopeExtensionParam, EnableLayerHitMask, 21);
    VISIT_FIELD(RopeExtensionParam, EnableSubLayerHitMask, 22);
    VISIT_FIELD(RopeExtensionParam, BlockableLayerHitMask, 23);
    VISIT_FIELD(RopeExtensionParam, BlockableSubLayerHitMask, 24);
    VISIT_FIELD(RopeExtensionParam, InertiaTensorScale, 25);
    VISIT_FIELD(RopeExtensionParam, WaterFlowScale, 26);
    VISIT_FIELD(RopeExtensionParam, BuoyancySettingMethod, 27);
    VISIT_FIELD(RopeExtensionParam, DensityForBuoyancy, 28);
    VISIT_FIELD(RopeExtensionParam, IsIgnoreForceField, 29);
    VISIT_FIELD(RopeExtensionParam, ContactCollectionMode, 30);
    VISIT_FIELD(RopeExtensionParam, IsAddToWorldOnReset, 32);
    VISIT_FIELD(RopeExtensionParam, IsClusterElementAlwaysFalse, 33);
    VISIT_FIELD(RopeExtensionParam, AutoRemoveOnBodyDiscontinuos, 34);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
