#include "game/param/phive/RagdollJointStructureLimitParam.h"

namespace pp {
template <> struct ParamParent<phive::RagdollJointStructureLimitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::RagdollJointStructureLimitParamHingeAxisValue>;
extern template class TypedParam<phive::RagdollJointStructureLimitParamJointLimitTypeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollJointStructureLimitParamKeys {
inline constexpr char JointLimitType[] = "JointLimitType";
inline constexpr char HingeAxis[] = "HingeAxis";
inline constexpr char HingeAngleMinus[] = "HingeAngleMinus";
inline constexpr char HingeAnglePlus[] = "HingeAnglePlus";
inline constexpr char RagdollJointBaseAxis[] = "RagdollJointBaseAxis";
inline constexpr char ConeLimitAngle[] = "ConeLimitAngle";
inline constexpr char LimitRangeOffsetRotationH[] = "LimitRangeOffsetRotationH";
inline constexpr char LimitRangeOffsetRotationV[] = "LimitRangeOffsetRotationV";
inline constexpr char PlaneAngleLimitAxisMinus[] = "PlaneAngleLimitAxisMinus";
inline constexpr char PlaneAngleLimitAxisPlus[] = "PlaneAngleLimitAxisPlus";
inline constexpr char LimitRangeOffsetRotationT[] = "LimitRangeOffsetRotationT";
inline constexpr char TwistAngleLimitMinus[] = "TwistAngleLimitMinus";
inline constexpr char TwistAngleLimitPlus[] = "TwistAngleLimitPlus";
}  // namespace RagdollJointStructureLimitParamKeys

namespace __attribute__((visibility("hidden"))) RagdollJointStructureLimitParamDefaults {
extern const RagdollJointStructureLimitParamJointLimitTypeValue JointLimitType;
extern const RagdollJointStructureLimitParamHingeAxisValue HingeAxis;
extern const float HingeAngleMinus;  // retail default: 45.0f (@ 0x83f8b468)
extern const float HingeAnglePlus;  // retail default: 45.0f (@ 0x83f8b46c)
extern const RagdollJointStructureLimitParamHingeAxisValue RagdollJointBaseAxis;
extern const float ConeLimitAngle;  // retail default: 30.0f (@ 0x83f8b474)
extern const float LimitRangeOffsetRotationH;  // retail default: 0.0f (@ 0x83f8b478)
extern const float LimitRangeOffsetRotationV;  // retail default: 0.0f (@ 0x83f8b47c)
extern const float PlaneAngleLimitAxisMinus;  // retail default: 15.0f (@ 0x83f8b480)
extern const float PlaneAngleLimitAxisPlus;  // retail default: 15.0f (@ 0x83f8b484)
extern const float LimitRangeOffsetRotationT;  // retail default: 0.0f (@ 0x83f8b488)
extern const float TwistAngleLimitMinus;  // retail default: 15.0f (@ 0x83f8b48c)
extern const float TwistAngleLimitPlus;  // retail default: 15.0f (@ 0x83f8b490)
}  // namespace RagdollJointStructureLimitParamDefaults

pp::VisitResult RagdollJointStructureLimitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, RagdollJointStructureLimitParamKeys::Key, m##Key, &RagdollJointStructureLimitParam::m##Key##Override, \
                             Index, RagdollJointStructureLimitParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(RagdollJointStructureLimitParam, JointLimitType, 0);
    VISIT_FIELD(RagdollJointStructureLimitParam, HingeAxis, 1);
    VISIT_FIELD(RagdollJointStructureLimitParam, HingeAngleMinus, 2);
    VISIT_FIELD(RagdollJointStructureLimitParam, HingeAnglePlus, 3);
    VISIT_FIELD(RagdollJointStructureLimitParam, RagdollJointBaseAxis, 4);
    VISIT_FIELD(RagdollJointStructureLimitParam, ConeLimitAngle, 5);
    VISIT_FIELD(RagdollJointStructureLimitParam, LimitRangeOffsetRotationH, 6);
    VISIT_FIELD(RagdollJointStructureLimitParam, LimitRangeOffsetRotationV, 7);
    VISIT_FIELD(RagdollJointStructureLimitParam, PlaneAngleLimitAxisMinus, 8);
    VISIT_FIELD(RagdollJointStructureLimitParam, PlaneAngleLimitAxisPlus, 9);
    VISIT_FIELD(RagdollJointStructureLimitParam, LimitRangeOffsetRotationT, 10);
    VISIT_FIELD(RagdollJointStructureLimitParam, TwistAngleLimitMinus, 11);
    VISIT_FIELD(RagdollJointStructureLimitParam, TwistAngleLimitPlus, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult RagdollJointStructureLimitParam::vfn_19(pp::ValueVisitor& visitor) {
#define VISIT_VALUE(Key) \
    if (visitor.field(RagdollJointStructureLimitParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(JointLimitType);
    VISIT_VALUE(HingeAxis);
    VISIT_VALUE(HingeAngleMinus);
    VISIT_VALUE(HingeAnglePlus);
    VISIT_VALUE(RagdollJointBaseAxis);
    VISIT_VALUE(ConeLimitAngle);
    VISIT_VALUE(LimitRangeOffsetRotationH);
    VISIT_VALUE(LimitRangeOffsetRotationV);
    VISIT_VALUE(PlaneAngleLimitAxisMinus);
    VISIT_VALUE(PlaneAngleLimitAxisPlus);
    VISIT_VALUE(LimitRangeOffsetRotationT);
    VISIT_VALUE(TwistAngleLimitMinus);
    VISIT_VALUE(TwistAngleLimitPlus);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace phive
