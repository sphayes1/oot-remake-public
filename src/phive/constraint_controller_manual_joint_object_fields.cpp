#include "phive/ConstraintControllerManualJointObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<phive::ConstraintControllerManualJointParam> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<phive::ConstraintControllerManualJointParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintControllerManualJointObjectFieldsKeys {
inline constexpr char FixedArray[] = "FixedArray";
inline constexpr char BallAndSocketArray[] = "BallAndSocketArray";
inline constexpr char HingeArray[] = "HingeArray";
inline constexpr char SliderArray[] = "SliderArray";
inline constexpr char SpringDamperArray[] = "SpringDamperArray";
inline constexpr char RangeArray[] = "RangeArray";
inline constexpr char FreeSliderArray[] = "FreeSliderArray";
}  // namespace ConstraintControllerManualJointObjectFieldsKeys

pp::VisitResult ConstraintControllerManualJointObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ConstraintControllerManualJointObjectFields;
    namespace keys = ConstraintControllerManualJointObjectFieldsKeys;

    if (pp::registerObjectMember<ConstraintControllerManualJointParam, true>(
            visitor, *this, keys::FixedArray, &Self::mFixedArray, &Self::mFixedArrayOverride, 0)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ConstraintControllerManualJointParam, false>(
            visitor, *this, keys::BallAndSocketArray, &Self::mBallAndSocketArray, &Self::mBallAndSocketArrayOverride, 1)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ConstraintControllerManualJointParam, false>(
            visitor, *this, keys::HingeArray, &Self::mHingeArray, &Self::mHingeArrayOverride, 2)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ConstraintControllerManualJointParam, false>(
            visitor, *this, keys::SliderArray, &Self::mSliderArray, &Self::mSliderArrayOverride, 3)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ConstraintControllerManualJointParam, false>(
            visitor, *this, keys::SpringDamperArray, &Self::mSpringDamperArray, &Self::mSpringDamperArrayOverride, 4)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ConstraintControllerManualJointParam, false>(
            visitor, *this, keys::RangeArray, &Self::mRangeArray, &Self::mRangeArrayOverride, 5)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<ConstraintControllerManualJointParam, false>(
            visitor, *this, keys::FreeSliderArray, &Self::mFreeSliderArray, &Self::mFreeSliderArrayOverride, 6)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
