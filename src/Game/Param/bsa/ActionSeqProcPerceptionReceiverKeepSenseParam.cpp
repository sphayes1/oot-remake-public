#include "game/param/bsa/ActionSeqProcPerceptionReceiverKeepSenseParam.h"

namespace game::bsa { class ActionSeqProcBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcPerceptionReceiverKeepSenseParam> { using Type = game::bsa::ActionSeqProcBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::ActionSeqProcPerceptionReceiverKeepSenseParamSenseTypeValue>;
extern template class ParamClassInfo<game::bsa::ActionSeqProcBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcPerceptionReceiverKeepSenseParamKeys {
inline constexpr char SenseType[] = "SenseType";
inline constexpr char Enable[] = "Enable";
}

namespace ActionSeqProcPerceptionReceiverKeepSenseParamDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ActionSeqProcPerceptionReceiverKeepSenseParamSenseTypeValue SenseType;
extern __attribute__((visibility("hidden"))) const bool Enable;
}

pp::VisitResult ActionSeqProcPerceptionReceiverKeepSenseParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ActionSeqProcPerceptionReceiverKeepSenseParam>(this, ActionSeqProcPerceptionReceiverKeepSenseParamKeys::SenseType, mSenseType, &ActionSeqProcPerceptionReceiverKeepSenseParam::mSenseTypeOverride, 0, ActionSeqProcPerceptionReceiverKeepSenseParamDefaults::SenseType))
        return pp::VisitResult::Stop;
    return visitor.field<ActionSeqProcPerceptionReceiverKeepSenseParam>(this, ActionSeqProcPerceptionReceiverKeepSenseParamKeys::Enable, mEnable, &ActionSeqProcPerceptionReceiverKeepSenseParam::mEnableOverride, 1, ActionSeqProcPerceptionReceiverKeepSenseParamDefaults::Enable) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ActionSeqProcPerceptionReceiverKeepSenseParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeqProcPerceptionReceiverKeepSenseParamKeys::SenseType, getSenseType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeqProcPerceptionReceiverKeepSenseParamKeys::Enable, getEnable()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
