#include "phive/RagdollVelocityOperation.h"

namespace pp {
template <> struct ParamParent<phive::RagdollVelocityOperationAngular> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::RagdollOperationSpace>;
extern template class TypedParam<sead::Vector3f>;
template <> struct ParamParent<phive::RagdollVelocityOperationLinear> { using Type = pp::TypedParamBase; };
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RagdollVelocityKeys {
inline constexpr char OperationSpace[] = "OperationSpace";
inline constexpr char Dir[] = "Dir";
inline constexpr char Speed[] = "Speed";
inline constexpr char ApplyContinuous[] = "ApplyContinuous";
inline constexpr char ApplyNumFrames[] = "ApplyNumFrames";
inline constexpr char FixedDirection[] = "FixedDirection";
}  // namespace RagdollVelocityKeys

namespace __attribute__((visibility("hidden"))) RagdollVelocityOperationAngularDefaults {
extern const RagdollOperationSpace OperationSpace;
extern const sead::Vector3f Dir;
extern const float Speed;
extern const bool ApplyContinuous;
extern const int ApplyNumFrames;
extern const bool FixedDirection;
}  // namespace RagdollVelocityOperationAngularDefaults

pp::VisitResult RagdollVelocityOperationAngular::vfn_18(pp::ParamVisitor& visitor) {
    using Self = RagdollVelocityOperationAngular;
    namespace keys = RagdollVelocityKeys;
    namespace defaults = RagdollVelocityOperationAngularDefaults;

    if (visitor.field<Self>(this, keys::OperationSpace, mOperationSpace, &Self::mOperationSpaceOverride,
                            0, defaults::OperationSpace)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Dir, mDir, &Self::mDirOverride,
                            1, defaults::Dir)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Speed, mSpeed, &Self::mSpeedOverride,
                            2, defaults::Speed)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::ApplyContinuous, mApplyContinuous, &Self::mApplyContinuousOverride,
                            3, defaults::ApplyContinuous)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::ApplyNumFrames, mApplyNumFrames, &Self::mApplyNumFramesOverride,
                            4, defaults::ApplyNumFrames)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::FixedDirection, mFixedDirection, &Self::mFixedDirectionOverride,
                            5, defaults::FixedDirection)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace __attribute__((visibility("hidden"))) RagdollVelocityOperationLinearDefaults {
extern const RagdollOperationSpace OperationSpace;
extern const sead::Vector3f Dir;
extern const float Speed;
extern const bool ApplyContinuous;
extern const int ApplyNumFrames;
extern const bool FixedDirection;
}  // namespace RagdollVelocityOperationLinearDefaults

pp::VisitResult RagdollVelocityOperationLinear::vfn_18(pp::ParamVisitor& visitor) {
    using Self = RagdollVelocityOperationLinear;
    namespace keys = RagdollVelocityKeys;
    namespace defaults = RagdollVelocityOperationLinearDefaults;

    if (visitor.field<Self>(this, keys::OperationSpace, mOperationSpace, &Self::mOperationSpaceOverride,
                            0, defaults::OperationSpace)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Dir, mDir, &Self::mDirOverride,
                            1, defaults::Dir)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Speed, mSpeed, &Self::mSpeedOverride,
                            2, defaults::Speed)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::ApplyContinuous, mApplyContinuous, &Self::mApplyContinuousOverride,
                            3, defaults::ApplyContinuous)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::ApplyNumFrames, mApplyNumFrames, &Self::mApplyNumFramesOverride,
                            4, defaults::ApplyNumFrames)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::FixedDirection, mFixedDirection, &Self::mFixedDirectionOverride,
                            5, defaults::FixedDirection)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
