#include "game/param/phive/BoneRotationStabilizerModifierParams.h"

namespace pp {
extern template class TypedParam<phive::BoneRotationStabilizerModifierParamsBaseSpaceValue>;
extern template class TypedParam<phive::BoneRotationStabilizerModifierParamsRollAxisValue>;
extern template class TypedParam<phive::BoneRotationStabilizerModifierParamsStabilizerTypeValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneRotationStabilizerModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char RollAxis[] = "RollAxis";
inline constexpr char StabilizerType[] = "StabilizerType";
inline constexpr char LimitX[] = "LimitX";
inline constexpr char LimitY[] = "LimitY";
inline constexpr char LimitZ[] = "LimitZ";
inline constexpr char BoxPlusMarginX[] = "BoxPlusMarginX";
inline constexpr char BoxMinusMarginX[] = "BoxMinusMarginX";
inline constexpr char BoxPlusMarginY[] = "BoxPlusMarginY";
inline constexpr char BoxMinusMarginY[] = "BoxMinusMarginY";
inline constexpr char BoxPlusMarginZ[] = "BoxPlusMarginZ";
inline constexpr char BoxMinusMarginZ[] = "BoxMinusMarginZ";
inline constexpr char CircleMargin[] = "CircleMargin";
inline constexpr char FilterRatio[] = "FilterRatio";
inline constexpr char UseLocalAxisAsBase[] = "UseLocalAxisAsBase";
inline constexpr char LimitAxisBaseSpace[] = "LimitAxisBaseSpace";
inline constexpr char RotLimitX[] = "RotLimitX";
inline constexpr char LimitXPlus[] = "LimitXPlus";
inline constexpr char LimitXMinus[] = "LimitXMinus";
inline constexpr char RotLimitY[] = "RotLimitY";
inline constexpr char LimitYPlus[] = "LimitYPlus";
inline constexpr char LimitYMinus[] = "LimitYMinus";
inline constexpr char RotLimitZ[] = "RotLimitZ";
inline constexpr char LimitZPlus[] = "LimitZPlus";
inline constexpr char LimitZMinus[] = "LimitZMinus";
}  // namespace BoneRotationStabilizerModifierParamsKeys

pp::VisitResult BoneRotationStabilizerModifierParams::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::BaseSpace, getBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::RollAxis, getRollAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::StabilizerType, getStabilizerType()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::LimitX, getLimitX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::LimitY, getLimitY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::LimitZ, getLimitZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::BoxPlusMarginX, getBoxPlusMarginX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::BoxMinusMarginX, getBoxMinusMarginX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::BoxPlusMarginY, getBoxPlusMarginY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::BoxMinusMarginY, getBoxMinusMarginY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::BoxPlusMarginZ, getBoxPlusMarginZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::BoxMinusMarginZ, getBoxMinusMarginZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::CircleMargin, getCircleMargin()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::FilterRatio, getFilterRatio()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::UseLocalAxisAsBase, getUseLocalAxisAsBase()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::LimitAxisBaseSpace, getLimitAxisBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::RotLimitX, getRotLimitX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::LimitXPlus, getLimitXPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::LimitXMinus, getLimitXMinus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::RotLimitY, getRotLimitY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::LimitYPlus, getLimitYPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::LimitYMinus, getLimitYMinus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::RotLimitZ, getRotLimitZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::LimitZPlus, getLimitZPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotationStabilizerModifierParamsKeys::LimitZMinus, getLimitZMinus()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
