#include "game/param/phive/BonePositionStabilizerModifierParams.h"

namespace pp {
extern template class TypedParam<phive::BonePositionStabilizerModifierParamsBaseSpaceValue>;
extern template class TypedParam<phive::BonePositionStabilizerModifierParamsStabilizerTypeValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BonePositionStabilizerModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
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
inline constexpr char FilterRatioX[] = "FilterRatioX";
inline constexpr char FilterRatioY[] = "FilterRatioY";
inline constexpr char FilterRatioZ[] = "FilterRatioZ";
inline constexpr char UseLocalAxisAsBase[] = "UseLocalAxisAsBase";
inline constexpr char LimitAxisBaseSpace[] = "LimitAxisBaseSpace";
inline constexpr char PosLimitX[] = "PosLimitX";
inline constexpr char LimitXPlus[] = "LimitXPlus";
inline constexpr char LimitXMinus[] = "LimitXMinus";
inline constexpr char PosLimitY[] = "PosLimitY";
inline constexpr char LimitYPlus[] = "LimitYPlus";
inline constexpr char LimitYMinus[] = "LimitYMinus";
inline constexpr char PosLimitZ[] = "PosLimitZ";
inline constexpr char LimitZPlus[] = "LimitZPlus";
inline constexpr char LimitZMinus[] = "LimitZMinus";
}  // namespace BonePositionStabilizerModifierParamsKeys

pp::VisitResult BonePositionStabilizerModifierParams::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BonePositionStabilizerModifierParamsKeys::BaseSpace, getBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::StabilizerType, getStabilizerType()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::LimitX, getLimitX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::LimitY, getLimitY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::LimitZ, getLimitZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::BoxPlusMarginX, getBoxPlusMarginX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::BoxMinusMarginX, getBoxMinusMarginX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::BoxPlusMarginY, getBoxPlusMarginY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::BoxMinusMarginY, getBoxMinusMarginY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::BoxPlusMarginZ, getBoxPlusMarginZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::BoxMinusMarginZ, getBoxMinusMarginZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::CircleMargin, getCircleMargin()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::FilterRatioX, getFilterRatioX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::FilterRatioY, getFilterRatioY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::FilterRatioZ, getFilterRatioZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::UseLocalAxisAsBase, getUseLocalAxisAsBase()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::LimitAxisBaseSpace, getLimitAxisBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::PosLimitX, getPosLimitX()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::LimitXPlus, getLimitXPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::LimitXMinus, getLimitXMinus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::PosLimitY, getPosLimitY()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::LimitYPlus, getLimitYPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::LimitYMinus, getLimitYMinus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::PosLimitZ, getPosLimitZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::LimitZPlus, getLimitZPlus()))
        return pp::VisitResult::Stop;
    if (visitor.field(BonePositionStabilizerModifierParamsKeys::LimitZMinus, getLimitZMinus()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
