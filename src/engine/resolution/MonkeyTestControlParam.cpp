#include "game/param/engine/MonkeyTestControlParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<engine::MonkeyTestControlParamFrequencyValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace engine {

namespace __attribute__((visibility("hidden"))) MonkeyTestControlParamKeys {
inline constexpr char Frequency[] = "Frequency";
inline constexpr char IsEnableHold[] = "IsEnableHold";
inline constexpr char HoldFrameMin[] = "HoldFrameMin";
inline constexpr char HoldFrameMax[] = "HoldFrameMax";
inline constexpr char HoldProbability[] = "HoldProbability";
}  // namespace MonkeyTestControlParamKeys

pp::VisitResult MonkeyTestControlParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MonkeyTestControlParamKeys::Frequency, getFrequency())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MonkeyTestControlParamKeys::IsEnableHold, getIsEnableHold()))
        return pp::VisitResult::Stop;
    if (visitor.field(MonkeyTestControlParamKeys::HoldFrameMin, getHoldFrameMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(MonkeyTestControlParamKeys::HoldFrameMax, getHoldFrameMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(MonkeyTestControlParamKeys::HoldProbability, getHoldProbability()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine
