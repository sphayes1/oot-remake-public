#include "game/param/bsa/ActionSeqProcOverwriteBrainVerbAttribute.h"

namespace game::bsa { class ActionSeqProcBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcOverwriteBrainVerbAttribute> { using Type = game::bsa::ActionSeqProcBase; };
extern template class ParamClassInfo<game::bsa::ActionSeqProcBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::bsa::ActionSeqProcOverwriteBrainVerbAttributeBrainVerbAttributeValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcOverwriteBrainVerbAttributeKeys {
inline constexpr char BrainVerbAttribute[] = "BrainVerbAttribute";
inline constexpr char IsOverwrite[] = "IsOverwrite";
inline constexpr char IsAttributeOn[] = "IsAttributeOn";
}  // namespace ActionSeqProcOverwriteBrainVerbAttributeKeys

namespace __attribute__((visibility("hidden"))) ActionSeqProcOverwriteBrainVerbAttributeDefaults {
extern const ActionSeqProcOverwriteBrainVerbAttributeBrainVerbAttributeValue BrainVerbAttribute;
extern const bool IsOverwrite;  // retail default: false (@ 0x83f120cc)
extern const bool IsAttributeOn;  // retail default: false (@ 0x83f120cd)
}  // namespace ActionSeqProcOverwriteBrainVerbAttributeDefaults

pp::VisitResult ActionSeqProcOverwriteBrainVerbAttribute::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ActionSeqProcOverwriteBrainVerbAttributeKeys::Key, m##Key, &ActionSeqProcOverwriteBrainVerbAttribute::m##Key##Override, \
                             Index, ActionSeqProcOverwriteBrainVerbAttributeDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActionSeqProcOverwriteBrainVerbAttribute, BrainVerbAttribute, 0);
    VISIT_FIELD(ActionSeqProcOverwriteBrainVerbAttribute, IsOverwrite, 1);
    VISIT_FIELD(ActionSeqProcOverwriteBrainVerbAttribute, IsAttributeOn, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
