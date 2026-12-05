#include "phive/RagdollAdditionalBodyStructureParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::RagdollAdditionalBodyStructureParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollAdditionalBodyStructureParamKeys {
inline constexpr char BodyMassRatio[] = "BodyMassRatio";
inline constexpr char BodyFrictionScale[] = "BodyFrictionScale";
inline constexpr char BodyRestitutionScale[] = "BodyRestitutionScale";
inline constexpr char BodyBuoyancyScale[] = "BodyBuoyancyScale";
inline constexpr char CapsureRadius[] = "CapsureRadius";
inline constexpr char CapsureCenterA[] = "CapsureCenterA";
inline constexpr char CapsureCenterB[] = "CapsureCenterB";
}  // namespace RagdollAdditionalBodyStructureParamKeys

namespace __attribute__((visibility("hidden"))) RagdollAdditionalBodyStructureParamDefaults {
extern const float BodyMassRatio;
extern const float BodyFrictionScale;
extern const float BodyRestitutionScale;
extern const float BodyBuoyancyScale;
extern const float CapsureRadius;
extern const sead::Vector3f CapsureCenterA;
extern const sead::Vector3f CapsureCenterB;
}  // namespace RagdollAdditionalBodyStructureParamDefaults

pp::VisitResult RagdollAdditionalBodyStructureParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = RagdollAdditionalBodyStructureParam;
    using pp::visitRegisteredField;
    namespace keys = RagdollAdditionalBodyStructureParamKeys;
    namespace defaults = RagdollAdditionalBodyStructureParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::BodyMassRatio, mBodyMassRatio, &Self::mBodyMassRatioOverride,
            0, defaults::BodyMassRatio))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::BodyFrictionScale, mBodyFrictionScale, &Self::mBodyFrictionScaleOverride,
            1, defaults::BodyFrictionScale))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::BodyRestitutionScale, mBodyRestitutionScale, &Self::mBodyRestitutionScaleOverride,
            2, defaults::BodyRestitutionScale))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::BodyBuoyancyScale, mBodyBuoyancyScale, &Self::mBodyBuoyancyScaleOverride,
            3, defaults::BodyBuoyancyScale))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::CapsureRadius, mCapsureRadius, &Self::mCapsureRadiusOverride,
            4, defaults::CapsureRadius))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::CapsureCenterA, mCapsureCenterA, &Self::mCapsureCenterAOverride,
            5, defaults::CapsureCenterA))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::CapsureCenterB, mCapsureCenterB, &Self::mCapsureCenterBOverride,
            6, defaults::CapsureCenterB))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
