#include "game/param/phive/BoneAxisRotationModifierParams.h"

namespace pp {
extern template class TypedParam<phive::BoneAxisRotationModifierParamsBaseSpaceValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<phive::BoneAxisRotationModifierParamsRandomTimingValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneAxisRotationModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char UseLocalAxisRotation[] = "UseLocalAxisRotation";
inline constexpr char UseAccumulatedRotation[] = "UseAccumulatedRotation";
inline constexpr char RotateSpeed[] = "RotateSpeed";
inline constexpr char RotateAngle[] = "RotateAngle";
inline constexpr char ControlSpeedByCurve[] = "ControlSpeedByCurve";
inline constexpr char SpeedCurve[] = "SpeedCurve";
inline constexpr char RandomTiming[] = "RandomTiming";
inline constexpr char RandomSign[] = "RandomSign";
inline constexpr char CurveTimeFactor[] = "CurveTimeFactor";
inline constexpr char CurveTimeFactorRandom[] = "CurveTimeFactorRandom";
inline constexpr char RotateAxis[] = "RotateAxis";
}  // namespace BoneAxisRotationModifierParamsKeys

pp::VisitResult BoneAxisRotationModifierParams::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BoneAxisRotationModifierParamsKeys::BaseSpace, getBaseSpace())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisRotationModifierParamsKeys::UseLocalAxisRotation, getUseLocalAxisRotation()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisRotationModifierParamsKeys::UseAccumulatedRotation, getUseAccumulatedRotation()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisRotationModifierParamsKeys::RotateSpeed, getRotateSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisRotationModifierParamsKeys::RotateAngle, getRotateAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisRotationModifierParamsKeys::ControlSpeedByCurve, getControlSpeedByCurve()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisRotationModifierParamsKeys::SpeedCurve, getSpeedCurve()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisRotationModifierParamsKeys::RandomTiming, getRandomTiming()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisRotationModifierParamsKeys::RandomSign, getRandomSign()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisRotationModifierParamsKeys::CurveTimeFactor, getCurveTimeFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisRotationModifierParamsKeys::CurveTimeFactorRandom, getCurveTimeFactorRandom()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisRotationModifierParamsKeys::RotateAxis, getRotateAxis()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
