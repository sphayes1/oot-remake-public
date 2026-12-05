#include "game/param/framework/GameSpStepRateParamElement.h"

namespace pp {
extern template class TypedParam<game::framework::GameSpStepRateParamElementPriorityTypeValue>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::framework {

namespace __attribute__((visibility("hidden"))) GameSpStepRateParamElementKeys {
inline constexpr char DelayFrame[] = "DelayFrame";
inline constexpr char ExecuteFrame[] = "ExecuteFrame";
inline constexpr char FinishFrame[] = "FinishFrame";
inline constexpr char PriorityType[] = "PriorityType";
}  // namespace GameSpStepRateParamElementKeys

pp::VisitResult GameSpStepRateParamElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(GameSpStepRateParamElementKeys::DelayFrame, getDelayFrame())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(GameSpStepRateParamElementKeys::ExecuteFrame, getExecuteFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(GameSpStepRateParamElementKeys::FinishFrame, getFinishFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(GameSpStepRateParamElementKeys::PriorityType, getPriorityType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::framework
