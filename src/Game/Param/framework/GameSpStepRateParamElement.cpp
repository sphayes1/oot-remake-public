#include "game/param/framework/GameSpStepRateParamElement.h"

namespace pp {
template <> struct ParamParent<game::framework::GameSpStepRateParamElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) GameSpStepRateParamElementDefaults {
extern const unsigned int DelayFrame;  // retail default: 2u (@ 0x83f1ed68)
extern const unsigned int ExecuteFrame;  // retail default: 5u (@ 0x83f1ed6c)
extern const unsigned int FinishFrame;  // retail default: 0u (@ 0x83f1ed70)
extern const GameSpStepRateParamElementPriorityTypeValue PriorityType;
}  // namespace GameSpStepRateParamElementDefaults

pp::VisitResult GameSpStepRateParamElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, GameSpStepRateParamElementKeys::Key, m##Key, &GameSpStepRateParamElement::m##Key##Override, \
                             Index, GameSpStepRateParamElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GameSpStepRateParamElement, DelayFrame, 1);
    VISIT_FIELD(GameSpStepRateParamElement, ExecuteFrame, 2);
    VISIT_FIELD(GameSpStepRateParamElement, FinishFrame, 3);
    VISIT_FIELD(GameSpStepRateParamElement, PriorityType, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::framework
