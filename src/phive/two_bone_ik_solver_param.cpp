#include "phive/TwoBoneIKSolverParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::TwoBoneIKSolverParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::TwoBoneIKSolverParamRotationAxisValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) TwoBoneIKSolverParamKeys {
inline constexpr char IKBone[] = "IKBone";
inline constexpr char AngleMin[] = "AngleMin";
inline constexpr char AngleMax[] = "AngleMax";
inline constexpr char AutoRotationAxis[] = "AutoRotationAxis";
inline constexpr char RotationAxis[] = "RotationAxis";
}  // namespace TwoBoneIKSolverParamKeys

namespace __attribute__((visibility("hidden"))) TwoBoneIKSolverParamDefaults {
extern const sead::SafeString IKBone;
extern const float AngleMin;
extern const float AngleMax;
extern const bool AutoRotationAxis;
extern const TwoBoneIKSolverParamRotationAxisValue RotationAxis;
}  // namespace TwoBoneIKSolverParamDefaults

pp::VisitResult TwoBoneIKSolverParam::registerFields(pp::ParamVisitor& visitor) {
    using Self = TwoBoneIKSolverParam;
    using pp::visitRegisteredField;
    namespace keys = TwoBoneIKSolverParamKeys;
    namespace defaults = TwoBoneIKSolverParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::IKBone, mIKBone, &Self::mIKBoneOverride,
            0, defaults::IKBone)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::AngleMin, mAngleMin, &Self::mAngleMinOverride,
            1, defaults::AngleMin)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::AngleMax, mAngleMax, &Self::mAngleMaxOverride,
            2, defaults::AngleMax)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::AutoRotationAxis, mAutoRotationAxis, &Self::mAutoRotationAxisOverride,
            3, defaults::AutoRotationAxis)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::RotationAxis, mRotationAxis, &Self::mRotationAxisOverride,
            4, defaults::RotationAxis)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
