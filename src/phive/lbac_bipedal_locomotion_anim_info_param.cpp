#include "phive/LBACBipedalLocomotionAnimInfoParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<phive::LBACBipedalLocomotionAnimInfoParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBACBipedalLocomotionAnimInfoParamKeys {
inline constexpr char LinearSpeed[] = "LinearSpeed";
inline constexpr char SideLinearSpeed[] = "SideLinearSpeed";
inline constexpr char BackLinearSpeed[] = "BackLinearSpeed";
inline constexpr char AngularSpeedDeg[] = "AngularSpeedDeg";
inline constexpr char PlayRate[] = "PlayRate";
}  // namespace LBACBipedalLocomotionAnimInfoParamKeys

namespace __attribute__((visibility("hidden"))) LBACBipedalLocomotionAnimInfoParamDefaults {
extern const float LinearSpeed;
extern const float SideLinearSpeed;
extern const float BackLinearSpeed;
extern const float AngularSpeedDeg;
extern const float PlayRate;
}  // namespace LBACBipedalLocomotionAnimInfoParamDefaults

pp::VisitResult LBACBipedalLocomotionAnimInfoParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = LBACBipedalLocomotionAnimInfoParamFields;
    using pp::visitRegisteredField;
    namespace keys = LBACBipedalLocomotionAnimInfoParamKeys;
    namespace defaults = LBACBipedalLocomotionAnimInfoParamDefaults;

    if (visitRegisteredField<LBACBipedalLocomotionAnimInfoParam, true>(
            visitor, this, keys::LinearSpeed, mLinearSpeed, &Self::mLinearSpeedOverride,
            0, defaults::LinearSpeed))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<LBACBipedalLocomotionAnimInfoParam>(
            visitor, this, keys::SideLinearSpeed, mSideLinearSpeed, &Self::mSideLinearSpeedOverride,
            1, defaults::SideLinearSpeed))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<LBACBipedalLocomotionAnimInfoParam>(
            visitor, this, keys::BackLinearSpeed, mBackLinearSpeed, &Self::mBackLinearSpeedOverride,
            2, defaults::BackLinearSpeed))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<LBACBipedalLocomotionAnimInfoParam>(
            visitor, this, keys::AngularSpeedDeg, mAngularSpeedDeg, &Self::mAngularSpeedDegOverride,
            3, defaults::AngularSpeedDeg))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<LBACBipedalLocomotionAnimInfoParam>(
            visitor, this, keys::PlayRate, mPlayRate, &Self::mPlayRateOverride,
            4, defaults::PlayRate))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
