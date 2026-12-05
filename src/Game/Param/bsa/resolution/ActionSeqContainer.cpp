#include "game/param/bsa/ActionSeqContainer.h"

namespace pp {
extern template class TypedParam<game::bsa::ActionSeqContainerExecuteModeValue>;
extern template class TypedParam<game::bsa::ActionSeqContainerUseConditionsResultModeValue>;
extern template class TypedParam<game::bsa::ActionSeqContainerSequentialExecuteModeValue>;
extern template class TypedParam<game::bsa::ActionSeqContainerSequentialLoopModeValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqContainerKeys {
inline constexpr char ExecuteMode[] = "ExecuteMode";
inline constexpr char UseConditionsResultMode[] = "UseConditionsResultMode";
inline constexpr char SequentialExecuteMode[] = "SequentialExecuteMode";
inline constexpr char SequentialLoopMode[] = "SequentialLoopMode";
}  // namespace ActionSeqContainerKeys

pp::VisitResult ActionSeqContainer::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ActionSeqContainerKeys::ExecuteMode, getExecuteMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeqContainerKeys::UseConditionsResultMode, getUseConditionsResultMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeqContainerKeys::SequentialExecuteMode, getSequentialExecuteMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeqContainerKeys::SequentialLoopMode, getSequentialLoopMode()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
