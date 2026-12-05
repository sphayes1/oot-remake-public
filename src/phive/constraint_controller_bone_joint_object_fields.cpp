#include "phive/ConstraintControllerBoneJointObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<phive::ConstraintControllerBoneJointParam> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<phive::ConstraintControllerBoneJointParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintControllerBoneJointObjectFieldsKeys {
inline constexpr char GeneralFixedArray[] = "GeneralFixedArray";
inline constexpr char FixedArray[] = "FixedArray";
inline constexpr char BallAndSocketArray[] = "BallAndSocketArray";
inline constexpr char HingeArray[] = "HingeArray";
inline constexpr char SliderArray[] = "SliderArray";
inline constexpr char SpringDamperArray[] = "SpringDamperArray";
}  // namespace ConstraintControllerBoneJointObjectFieldsKeys

pp::VisitResult ConstraintControllerBoneJointObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ConstraintControllerBoneJointObjectFields;
    namespace keys = ConstraintControllerBoneJointObjectFieldsKeys;

    if (pp::registerObjectMember<ConstraintControllerBoneJointParam, true>(
            visitor, *this, keys::GeneralFixedArray, &Self::mGeneralFixedArray, &Self::mGeneralFixedArrayOverride, 0)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ConstraintControllerBoneJointParam, false>(
            visitor, *this, keys::FixedArray, &Self::mFixedArray, &Self::mFixedArrayOverride, 1)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ConstraintControllerBoneJointParam, false>(
            visitor, *this, keys::BallAndSocketArray, &Self::mBallAndSocketArray, &Self::mBallAndSocketArrayOverride, 2)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ConstraintControllerBoneJointParam, false>(
            visitor, *this, keys::HingeArray, &Self::mHingeArray, &Self::mHingeArrayOverride, 3)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ConstraintControllerBoneJointParam, false>(
            visitor, *this, keys::SliderArray, &Self::mSliderArray, &Self::mSliderArrayOverride, 4)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ConstraintControllerBoneJointParam, false>(
            visitor, *this, keys::SpringDamperArray, &Self::mSpringDamperArray, &Self::mSpringDamperArrayOverride, 5)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
