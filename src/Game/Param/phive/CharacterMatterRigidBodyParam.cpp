#include "game/param/phive/CharacterMatterRigidBodyParam.h"

namespace phive { class RigidBodySuperParam; }

namespace pp {
template <> struct ParamParent<phive::CharacterMatterRigidBodyParam> { using Type = phive::RigidBodySuperParam; };
extern template class ParamClassInfo<phive::RigidBodySuperParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::CharacterMatterRigidBodyParamMotionTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterMatterRigidBodyParamKeys {
inline constexpr char LayerEntity[] = "LayerEntity";
inline constexpr char SubLayerEntity[] = "SubLayerEntity";
inline constexpr char MotionType[] = "MotionType";
inline constexpr char MotionProperty[] = "MotionProperty";
inline constexpr char Mass[] = "Mass";
inline constexpr char InertiaTensorScale[] = "InertiaTensorScale";
inline constexpr char ContactMassScale[] = "ContactMassScale";
inline constexpr char ContactMassScalePushedCharacter[] = "ContactMassScalePushedCharacter";
inline constexpr char ContactMassScalePushedObject[] = "ContactMassScalePushedObject";
inline constexpr char IsEnableContactMassScaleGround[] = "IsEnableContactMassScaleGround";
inline constexpr char EnableLayerHitMask[] = "EnableLayerHitMask";
inline constexpr char EnableSubLayerHitMask[] = "EnableSubLayerHitMask";
inline constexpr char BlockableLayerHitMask[] = "BlockableLayerHitMask";
inline constexpr char BlockableSubLayerHitMask[] = "BlockableSubLayerHitMask";
inline constexpr char IsNormalModifyEnabled[] = "IsNormalModifyEnabled";
inline constexpr char ContactCollectionQueueSize[] = "ContactCollectionQueueSize";
inline constexpr char IsIgnoreForceField[] = "IsIgnoreForceField";
inline constexpr char IsEnableCharacterWelding[] = "IsEnableCharacterWelding";
inline constexpr char MassForWater[] = "MassForWater";
inline constexpr char WaterEffectiveHeight[] = "WaterEffectiveHeight";
inline constexpr char WaterFlowEffectiveRate[] = "WaterFlowEffectiveRate";
inline constexpr char IsFlowEffectiveOnGround[] = "IsFlowEffectiveOnGround";
inline constexpr char WaterVelocityAttnInViscosity[] = "WaterVelocityAttnInViscosity";
inline constexpr char WaterMaxVelBuoyancyVelBaseY[] = "WaterMaxVelBuoyancyVelBaseY";
}  // namespace CharacterMatterRigidBodyParamKeys

namespace __attribute__((visibility("hidden"))) CharacterMatterRigidBodyParamDefaults {
extern const sead::SafeString LayerEntity;
extern const sead::SafeString SubLayerEntity;
extern const CharacterMatterRigidBodyParamMotionTypeValue MotionType;
extern const sead::SafeString MotionProperty;
extern const float Mass;  // retail default: 100.0f (@ 0x83f8ad60)
extern const sead::Vector3f InertiaTensorScale;
extern const float ContactMassScale;  // retail default: 1.0f (@ 0x83f8ad70)
extern const float ContactMassScalePushedCharacter;  // retail default: 1.0f (@ 0x83f8ad74)
extern const float ContactMassScalePushedObject;  // retail default: 1.0f (@ 0x83f8ad78)
extern const bool IsEnableContactMassScaleGround;  // retail default: false (@ 0x83f8ad7c)
extern const sead::SafeString EnableLayerHitMask;
extern const sead::SafeString EnableSubLayerHitMask;
extern const sead::SafeString BlockableLayerHitMask;
extern const sead::SafeString BlockableSubLayerHitMask;
extern const bool IsNormalModifyEnabled;  // retail default: false (@ 0x83f8ad7d)
extern const unsigned int ContactCollectionQueueSize;  // retail default: 256u (@ 0x83f8ad80)
extern const bool IsIgnoreForceField;  // retail default: false (@ 0x83f8ad84)
extern const bool IsEnableCharacterWelding;  // retail default: false (@ 0x83f8ad85)
extern const float MassForWater;  // retail default: 100.0f (@ 0x83f8ad88)
extern const float WaterEffectiveHeight;  // retail default: 0.0f (@ 0x83f8ad8c)
extern const float WaterFlowEffectiveRate;  // retail default: 1.0f (@ 0x83f8ad90)
extern const bool IsFlowEffectiveOnGround;  // retail default: false (@ 0x83f8ad94)
extern const float WaterVelocityAttnInViscosity;  // retail default: 0.0f (@ 0x83f8ad98)
extern const float WaterMaxVelBuoyancyVelBaseY;  // retail default: 1.5f (@ 0x83f8ad9c)
}  // namespace CharacterMatterRigidBodyParamDefaults

pp::VisitResult CharacterMatterRigidBodyParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, CharacterMatterRigidBodyParamKeys::Key, m##Key, &CharacterMatterRigidBodyParam::m##Key##Override, \
                             Index, CharacterMatterRigidBodyParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CharacterMatterRigidBodyParam, LayerEntity, 2);
    VISIT_FIELD(CharacterMatterRigidBodyParam, SubLayerEntity, 3);
    VISIT_FIELD(CharacterMatterRigidBodyParam, MotionType, 4);
    VISIT_FIELD(CharacterMatterRigidBodyParam, MotionProperty, 5);
    VISIT_FIELD(CharacterMatterRigidBodyParam, Mass, 6);
    VISIT_FIELD(CharacterMatterRigidBodyParam, InertiaTensorScale, 7);
    VISIT_FIELD(CharacterMatterRigidBodyParam, ContactMassScale, 8);
    VISIT_FIELD(CharacterMatterRigidBodyParam, ContactMassScalePushedCharacter, 9);
    VISIT_FIELD(CharacterMatterRigidBodyParam, ContactMassScalePushedObject, 10);
    VISIT_FIELD(CharacterMatterRigidBodyParam, IsEnableContactMassScaleGround, 11);
    VISIT_FIELD(CharacterMatterRigidBodyParam, EnableLayerHitMask, 12);
    VISIT_FIELD(CharacterMatterRigidBodyParam, EnableSubLayerHitMask, 13);
    VISIT_FIELD(CharacterMatterRigidBodyParam, BlockableLayerHitMask, 14);
    VISIT_FIELD(CharacterMatterRigidBodyParam, BlockableSubLayerHitMask, 15);
    VISIT_FIELD(CharacterMatterRigidBodyParam, IsNormalModifyEnabled, 16);
    VISIT_FIELD(CharacterMatterRigidBodyParam, ContactCollectionQueueSize, 17);
    VISIT_FIELD(CharacterMatterRigidBodyParam, IsIgnoreForceField, 18);
    VISIT_FIELD(CharacterMatterRigidBodyParam, IsEnableCharacterWelding, 19);
    VISIT_FIELD(CharacterMatterRigidBodyParam, MassForWater, 20);
    VISIT_FIELD(CharacterMatterRigidBodyParam, WaterEffectiveHeight, 21);
    VISIT_FIELD(CharacterMatterRigidBodyParam, WaterFlowEffectiveRate, 22);
    VISIT_FIELD(CharacterMatterRigidBodyParam, IsFlowEffectiveOnGround, 23);
    VISIT_FIELD(CharacterMatterRigidBodyParam, WaterVelocityAttnInViscosity, 24);
    VISIT_FIELD(CharacterMatterRigidBodyParam, WaterMaxVelBuoyancyVelBaseY, 25);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult CharacterMatterRigidBodyParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(CharacterMatterRigidBodyParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(LayerEntity);
    VISIT_VALUE(SubLayerEntity);
    VISIT_VALUE(MotionType);
    VISIT_VALUE(MotionProperty);
    VISIT_VALUE(Mass);
    VISIT_VALUE(InertiaTensorScale);
    VISIT_VALUE(ContactMassScale);
    VISIT_VALUE(ContactMassScalePushedCharacter);
    VISIT_VALUE(ContactMassScalePushedObject);
    VISIT_VALUE(IsEnableContactMassScaleGround);
    VISIT_VALUE(EnableLayerHitMask);
    VISIT_VALUE(EnableSubLayerHitMask);
    VISIT_VALUE(BlockableLayerHitMask);
    VISIT_VALUE(BlockableSubLayerHitMask);
    VISIT_VALUE(IsNormalModifyEnabled);
    VISIT_VALUE(ContactCollectionQueueSize);
    VISIT_VALUE(IsIgnoreForceField);
    VISIT_VALUE(IsEnableCharacterWelding);
    VISIT_VALUE(MassForWater);
    VISIT_VALUE(WaterEffectiveHeight);
    VISIT_VALUE(WaterFlowEffectiveRate);
    VISIT_VALUE(IsFlowEffectiveOnGround);
    VISIT_VALUE(WaterVelocityAttnInViscosity);
    VISIT_VALUE(WaterMaxVelBuoyancyVelBaseY);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace phive
