#include "pp/ppParamVisitProfile.h"
#include "phive/RagdollOperationAngular.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::RagdollOperationAngular> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::RagdollOperationAngularOperationSpaceValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollOperationAngularKeys {
inline constexpr char Body[] = "Body";
inline constexpr char OperationSpace[] = "OperationSpace";
inline constexpr char Dir[] = "Dir";
inline constexpr char Speed[] = "Speed";
inline constexpr char ApplyContinuous[] = "ApplyContinuous";
inline constexpr char ApplyNumFrames[] = "ApplyNumFrames";
inline constexpr char FixedDirection[] = "FixedDirection";
}  // namespace RagdollOperationAngularKeys

namespace __attribute__((visibility("hidden"))) RagdollOperationAngularDefaults {
extern const sead::SafeString Body;
extern const RagdollOperationAngularOperationSpaceValue OperationSpace;
extern const sead::Vector3f Dir;
extern const float Speed;
extern const bool ApplyContinuous;
extern const int ApplyNumFrames;
extern const bool FixedDirection;
}  // namespace RagdollOperationAngularDefaults

pp::VisitResult RagdollOperationAngular::vfn_18(pp::ParamVisitor& visitor) {
    using Self = RagdollOperationAngular;
    using pp::visitRegisteredField;
    namespace keys = RagdollOperationAngularKeys;
    namespace defaults = RagdollOperationAngularDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<Self, true>(
            visitor, this, keys::Body, mBody, &Self::mBodyOverride,
            0, defaults::Body))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<Self>(
            visitor, this, keys::OperationSpace, mOperationSpace, &Self::mOperationSpaceOverride,
            1, defaults::OperationSpace))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<Self>(
            visitor, this, keys::Dir, mDir, &Self::mDirOverride,
            2, defaults::Dir))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<Self>(
            visitor, this, keys::Speed, mSpeed, &Self::mSpeedOverride,
            3, defaults::Speed))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<Self>(
            visitor, this, keys::ApplyContinuous, mApplyContinuous, &Self::mApplyContinuousOverride,
            4, defaults::ApplyContinuous))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<Self>(
            visitor, this, keys::ApplyNumFrames, mApplyNumFrames, &Self::mApplyNumFramesOverride,
            5, defaults::ApplyNumFrames))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<Self>(
            visitor, this, keys::FixedDirection, mFixedDirection, &Self::mFixedDirectionOverride,
            6, defaults::FixedDirection))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
