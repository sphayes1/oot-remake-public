#include "game/param/bsa/ActionSeqContainer.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqContainer> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<game::bsa::ActionSeqContainerExecuteModeValue>;
extern template class TypedParam<game::bsa::ActionSeqContainerSequentialExecuteModeValue>;
extern template class TypedParam<game::bsa::ActionSeqContainerSequentialLoopModeValue>;
extern template class TypedParam<game::bsa::ActionSeqContainerUseConditionsResultModeValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqContainerKeys {
inline constexpr char ExecuteMode[] = "ExecuteMode";
inline constexpr char UseConditionsResultMode[] = "UseConditionsResultMode";
inline constexpr char SequentialExecuteMode[] = "SequentialExecuteMode";
inline constexpr char SequentialLoopMode[] = "SequentialLoopMode";
}  // namespace ActionSeqContainerKeys

namespace __attribute__((visibility("hidden"))) ActionSeqContainerDefaults {
extern const ActionSeqContainerExecuteModeValue ExecuteMode;
extern const ActionSeqContainerUseConditionsResultModeValue UseConditionsResultMode;
extern const ActionSeqContainerSequentialExecuteModeValue SequentialExecuteMode;
extern const ActionSeqContainerSequentialLoopModeValue SequentialLoopMode;
}  // namespace ActionSeqContainerDefaults

pp::VisitResult ActionSeqContainer::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ActionSeqContainerKeys::Key, m##Key, &ActionSeqContainer::m##Key##Override, \
                             Index, ActionSeqContainerDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActionSeqContainer, ExecuteMode, 0);
    VISIT_FIELD(ActionSeqContainer, UseConditionsResultMode, 1);
    VISIT_FIELD(ActionSeqContainer, SequentialExecuteMode, 2);
    VISIT_FIELD(ActionSeqContainer, SequentialLoopMode, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
