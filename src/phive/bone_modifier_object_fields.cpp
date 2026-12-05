#include "phive/BoneModifierObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace pp {
template <> struct ParamParent<phive::BoneModifierParam> {
    using Type = pp::TypedParamBase;
};
extern template struct ParamTypeSlot<phive::BoneModifierParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneModifierObjectFieldsKeys {
inline constexpr char BoneModifierSet[] = "BoneModifierSet";
inline constexpr char BoneAxisRotationModifierParams[] = "BoneAxisRotationModifierParams";
inline constexpr char BoneAxisTranslationParams[] = "BoneAxisTranslationParams";
inline constexpr char BoneChaseModifierParams[] = "BoneChaseModifierParams";
inline constexpr char BoneRotateInertialParams[] = "BoneRotateInertialParams";
inline constexpr char BoneRotateInertialLimitParams[] = "BoneRotateInertialLimitParams";
inline constexpr char BoneRotateBouncingParams[] = "BoneRotateBouncingParams";
inline constexpr char BoneTranslateInertialParams[] = "BoneTranslateInertialParams";
inline constexpr char BoneRotationStabilizerParams[] = "BoneRotationStabilizerParams";
inline constexpr char BoneRotationLimitParams[] = "BoneRotationLimitParams";
inline constexpr char BonePositionStabilizerParams[] = "BonePositionStabilizerParams";
inline constexpr char BonePositionLimitParams[] = "BonePositionLimitParams";
inline constexpr char BoneVelocityStabilizerParams[] = "BoneVelocityStabilizerParams";
inline constexpr char BonePenetrationAvoidingParams[] = "BonePenetrationAvoidingParams";
inline constexpr char BoneWindReactionParams[] = "BoneWindReactionParams";
inline constexpr char BoneAxisAlignmentParams[] = "BoneAxisAlignmentParams";
inline constexpr char BoneInputPoseKeepParams[] = "BoneInputPoseKeepParams";
}  // namespace BoneModifierObjectFieldsKeys

pp::VisitResult BoneModifierObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = BoneModifierObjectFields;
    namespace keys = BoneModifierObjectFieldsKeys;

    if (pp::registerObjectMember<BoneModifierParam, true>(
            visitor, *this, keys::BoneModifierSet, &Self::mBoneModifierSet, &Self::mBoneModifierSetOverride, 0)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BoneAxisRotationModifierParams, &Self::mBoneAxisRotationModifierParams, &Self::mBoneAxisRotationModifierParamsOverride, 1)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BoneAxisTranslationParams, &Self::mBoneAxisTranslationParams, &Self::mBoneAxisTranslationParamsOverride, 2)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BoneChaseModifierParams, &Self::mBoneChaseModifierParams, &Self::mBoneChaseModifierParamsOverride, 3)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BoneRotateInertialParams, &Self::mBoneRotateInertialParams, &Self::mBoneRotateInertialParamsOverride, 4)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BoneRotateInertialLimitParams, &Self::mBoneRotateInertialLimitParams, &Self::mBoneRotateInertialLimitParamsOverride, 5)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BoneRotateBouncingParams, &Self::mBoneRotateBouncingParams, &Self::mBoneRotateBouncingParamsOverride, 6)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BoneTranslateInertialParams, &Self::mBoneTranslateInertialParams, &Self::mBoneTranslateInertialParamsOverride, 7)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BoneRotationStabilizerParams, &Self::mBoneRotationStabilizerParams, &Self::mBoneRotationStabilizerParamsOverride, 8)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BoneRotationLimitParams, &Self::mBoneRotationLimitParams, &Self::mBoneRotationLimitParamsOverride, 9)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BonePositionStabilizerParams, &Self::mBonePositionStabilizerParams, &Self::mBonePositionStabilizerParamsOverride, 10)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BonePositionLimitParams, &Self::mBonePositionLimitParams, &Self::mBonePositionLimitParamsOverride, 11)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BoneVelocityStabilizerParams, &Self::mBoneVelocityStabilizerParams, &Self::mBoneVelocityStabilizerParamsOverride, 12)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BonePenetrationAvoidingParams, &Self::mBonePenetrationAvoidingParams, &Self::mBonePenetrationAvoidingParamsOverride, 13)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BoneWindReactionParams, &Self::mBoneWindReactionParams, &Self::mBoneWindReactionParamsOverride, 14)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BoneAxisAlignmentParams, &Self::mBoneAxisAlignmentParams, &Self::mBoneAxisAlignmentParamsOverride, 15)) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<BoneModifierParam, false>(
            visitor, *this, keys::BoneInputPoseKeepParams, &Self::mBoneInputPoseKeepParams, &Self::mBoneInputPoseKeepParamsOverride, 16)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
