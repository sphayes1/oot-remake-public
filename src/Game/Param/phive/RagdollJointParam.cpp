#include "game/param/phive/RagdollJointParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::RagdollJointParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::RagdollJointParamHingeAxisValue>;
extern template class TypedParam<phive::RagdollJointParamTypeValue>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::RagdollJointParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollJointParamKeys {
inline constexpr char Type[] = "Type";
inline constexpr char ConeAngle[] = "ConeAngle";
inline constexpr char PlaneAngleMin[] = "PlaneAngleMin";
inline constexpr char PlaneAngleMax[] = "PlaneAngleMax";
inline constexpr char TwistAngleMin[] = "TwistAngleMin";
inline constexpr char TwistAngleMax[] = "TwistAngleMax";
inline constexpr char HingeAxis[] = "HingeAxis";
inline constexpr char HingeAngleMin[] = "HingeAngleMin";
inline constexpr char HingeAngleMax[] = "HingeAngleMax";
inline constexpr char Friction[] = "Friction";
inline constexpr char RotationOffset[] = "RotationOffset";
inline constexpr char ConeOffset[] = "ConeOffset";
}  // namespace RagdollJointParamKeys

namespace __attribute__((visibility("hidden"))) RagdollJointParamDefaults {
extern const RagdollJointParamTypeValue Type;
extern const float ConeAngle;  // retail default: 90.0f (@ 0x83f8b4e8)
extern const float PlaneAngleMin;  // retail default: -90.0f (@ 0x83f8b4ec)
extern const float PlaneAngleMax;  // retail default: 90.0f (@ 0x83f8b4f0)
extern const float TwistAngleMin;  // retail default: -90.0f (@ 0x83f8b4f4)
extern const float TwistAngleMax;  // retail default: 90.0f (@ 0x83f8b4f8)
extern const RagdollJointParamHingeAxisValue HingeAxis;
extern const float HingeAngleMin;  // retail default: -90.0f (@ 0x83f8b500)
extern const float HingeAngleMax;  // retail default: 90.0f (@ 0x83f8b504)
extern const float Friction;  // retail default: 5.0f (@ 0x83f8b508)
extern const sead::Vector3f RotationOffset;
extern const float ConeOffset;  // retail default: 0.0f (@ 0x83f8b518)
}  // namespace RagdollJointParamDefaults

pp::VisitResult RagdollJointParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, RagdollJointParamKeys::Key, m##Key, &RagdollJointParam::m##Key##Override, \
                             Index, RagdollJointParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RagdollJointParam, Type, 0);
    VISIT_FIELD(RagdollJointParam, ConeAngle, 1);
    VISIT_FIELD(RagdollJointParam, PlaneAngleMin, 2);
    VISIT_FIELD(RagdollJointParam, PlaneAngleMax, 3);
    VISIT_FIELD(RagdollJointParam, TwistAngleMin, 4);
    VISIT_FIELD(RagdollJointParam, TwistAngleMax, 5);
    VISIT_FIELD(RagdollJointParam, HingeAxis, 6);
    VISIT_FIELD(RagdollJointParam, HingeAngleMin, 7);
    VISIT_FIELD(RagdollJointParam, HingeAngleMax, 8);
    VISIT_FIELD(RagdollJointParam, Friction, 9);
    VISIT_FIELD(RagdollJointParam, RotationOffset, 10);
    VISIT_FIELD(RagdollJointParam, ConeOffset, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
