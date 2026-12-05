#include "game/param/attention/CheckTypeAreaFanSelectPlayer.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckTypeAreaFanSelectPlayerKeys {
inline constexpr char IsAngleCheckIgnoreWhileLockOn[] = "IsAngleCheckIgnoreWhileLockOn";
inline constexpr char AttentionFanAngleChild[] = "AttentionFanAngleChild";
inline constexpr char AttentionFanRadiusChild[] = "AttentionFanRadiusChild";
inline constexpr char AttentionFanTopChild[] = "AttentionFanTopChild";
inline constexpr char AttentionFanBottomChild[] = "AttentionFanBottomChild";
inline constexpr char AttentionFanAngleAdult[] = "AttentionFanAngleAdult";
inline constexpr char AttentionFanRadiusAdult[] = "AttentionFanRadiusAdult";
inline constexpr char AttentionFanTopAdult[] = "AttentionFanTopAdult";
inline constexpr char AttentionFanBottomAdult[] = "AttentionFanBottomAdult";
inline constexpr char InWaterRadiusRate[] = "InWaterRadiusRate";
inline constexpr char ForceEditModeArea[] = "ForceEditModeArea";
inline constexpr char ModelFanRadius[] = "ModelFanRadius";
inline constexpr char ModelFanTop[] = "ModelFanTop";
inline constexpr char ModelFanBottom[] = "ModelFanBottom";
inline constexpr char CalcModelHeightFromCenter[] = "CalcModelHeightFromCenter";
inline constexpr char ForceEditMargin[] = "ForceEditMargin";
inline constexpr char MarginFanRadius[] = "MarginFanRadius";
inline constexpr char MarginFanTop[] = "MarginFanTop";
inline constexpr char MarginFanBottom[] = "MarginFanBottom";
inline constexpr char AutoMarginDefault[] = "AutoMarginDefault";
inline constexpr char AutoMarginLockOn[] = "AutoMarginLockOn";
inline constexpr char AutoMarginBoot[] = "AutoMarginBoot";
inline constexpr char AutoMarginPickup[] = "AutoMarginPickup";
}  // namespace CheckTypeAreaFanSelectPlayerKeys

pp::VisitResult CheckTypeAreaFanSelectPlayer::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::IsAngleCheckIgnoreWhileLockOn, getIsAngleCheckIgnoreWhileLockOn()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::AttentionFanAngleChild, getAttentionFanAngleChild()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::AttentionFanRadiusChild, getAttentionFanRadiusChild()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::AttentionFanTopChild, getAttentionFanTopChild()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::AttentionFanBottomChild, getAttentionFanBottomChild())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::AttentionFanAngleAdult, getAttentionFanAngleAdult()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::AttentionFanRadiusAdult, getAttentionFanRadiusAdult()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::AttentionFanTopAdult, getAttentionFanTopAdult()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::AttentionFanBottomAdult, getAttentionFanBottomAdult()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::InWaterRadiusRate, getInWaterRadiusRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::ForceEditModeArea, getForceEditModeArea()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::ModelFanRadius, getModelFanRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::ModelFanTop, getModelFanTop()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::ModelFanBottom, getModelFanBottom()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::CalcModelHeightFromCenter, getCalcModelHeightFromCenter()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::ForceEditMargin, getForceEditMargin()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::MarginFanRadius, getMarginFanRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::MarginFanTop, getMarginFanTop()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::MarginFanBottom, getMarginFanBottom()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::AutoMarginDefault, getAutoMarginDefault()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::AutoMarginLockOn, getAutoMarginLockOn()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::AutoMarginBoot, getAutoMarginBoot()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckTypeAreaFanSelectPlayerKeys::AutoMarginPickup, getAutoMarginPickup()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
