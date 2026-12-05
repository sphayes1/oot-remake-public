#include "game/param/phive/BoneAxisTranslationModifierParams.h"

namespace pp {
extern template class TypedParam<phive::BoneAxisTranslationModifierParamsBaseSpaceValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<phive::BoneAxisTranslationModifierParamsRandomTimingValue>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneAxisTranslationModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char UseLocalAxisTranslation[] = "UseLocalAxisTranslation";
inline constexpr char UseAccumulatedTranslation[] = "UseAccumulatedTranslation";
inline constexpr char TranslateSpeed[] = "TranslateSpeed";
inline constexpr char TranslateDistance[] = "TranslateDistance";
inline constexpr char ControlSpeedByCurve[] = "ControlSpeedByCurve";
inline constexpr char SpeedCurve[] = "SpeedCurve";
inline constexpr char RandomTiming[] = "RandomTiming";
inline constexpr char RandomSign[] = "RandomSign";
inline constexpr char CurveTimeFactor[] = "CurveTimeFactor";
inline constexpr char CurveTimeFactorRandom[] = "CurveTimeFactorRandom";
inline constexpr char TranslationAxis[] = "TranslationAxis";
}  // namespace BoneAxisTranslationModifierParamsKeys

pp::VisitResult BoneAxisTranslationModifierParams::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BoneAxisTranslationModifierParamsKeys::BaseSpace, getBaseSpace())) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisTranslationModifierParamsKeys::UseLocalAxisTranslation, getUseLocalAxisTranslation()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisTranslationModifierParamsKeys::UseAccumulatedTranslation, getUseAccumulatedTranslation()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisTranslationModifierParamsKeys::TranslateSpeed, getTranslateSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisTranslationModifierParamsKeys::TranslateDistance, getTranslateDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisTranslationModifierParamsKeys::ControlSpeedByCurve, getControlSpeedByCurve()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisTranslationModifierParamsKeys::SpeedCurve, getSpeedCurve()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisTranslationModifierParamsKeys::RandomTiming, getRandomTiming()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisTranslationModifierParamsKeys::RandomSign, getRandomSign()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisTranslationModifierParamsKeys::CurveTimeFactor, getCurveTimeFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisTranslationModifierParamsKeys::CurveTimeFactorRandom, getCurveTimeFactorRandom()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneAxisTranslationModifierParamsKeys::TranslationAxis, getTranslationAxis()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
