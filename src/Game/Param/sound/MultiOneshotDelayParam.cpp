#include "game/param/sound/MultiOneshotDelayParam.h"

namespace pp {
template <> struct ParamParent<game::sound::MultiOneshotDelayParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) MultiOneshotDelayParamKeys {
inline constexpr char OneshotDelayTime[] = "OneshotDelayTime";
inline constexpr char FeedbackDelayTime[] = "FeedbackDelayTime";
inline constexpr char Feedback[] = "Feedback";
inline constexpr char DryGain[] = "DryGain";
inline constexpr char WetGainOneshot[] = "WetGainOneshot";
inline constexpr char WetGainFeedback[] = "WetGainFeedback";
}  // namespace MultiOneshotDelayParamKeys

namespace __attribute__((visibility("hidden"))) MultiOneshotDelayParamDefaults {
extern const int OneshotDelayTime;  // retail default: 0 (@ 0x83f30628)
extern const int FeedbackDelayTime;  // retail default: 0 (@ 0x83f3062c)
extern const float Feedback;  // retail default: 0.0f (@ 0x83f30630)
extern const float DryGain;  // retail default: 0.0f (@ 0x83f30634)
extern const float WetGainOneshot;  // retail default: 0.0f (@ 0x83f30638)
extern const float WetGainFeedback;  // retail default: 0.0f (@ 0x83f3063c)
}  // namespace MultiOneshotDelayParamDefaults

pp::VisitResult MultiOneshotDelayParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, MultiOneshotDelayParamKeys::Key, m##Key, &MultiOneshotDelayParam::m##Key##Override, \
                             Index, MultiOneshotDelayParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(MultiOneshotDelayParam, OneshotDelayTime, 0);
    VISIT_FIELD(MultiOneshotDelayParam, FeedbackDelayTime, 1);
    VISIT_FIELD(MultiOneshotDelayParam, Feedback, 2);
    VISIT_FIELD(MultiOneshotDelayParam, DryGain, 3);
    VISIT_FIELD(MultiOneshotDelayParam, WetGainOneshot, 4);
    VISIT_FIELD(MultiOneshotDelayParam, WetGainFeedback, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
