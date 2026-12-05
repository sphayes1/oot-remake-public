#include "game/param/bsa/ActionSeqProcOverwriteBrainVerbAttribute.h"

namespace pp {
extern template class TypedParam<game::bsa::ActionSeqProcOverwriteBrainVerbAttributeBrainVerbAttributeValue>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcOverwriteBrainVerbAttributeKeys {
inline constexpr char BrainVerbAttribute[] = "BrainVerbAttribute";
inline constexpr char IsOverwrite[] = "IsOverwrite";
inline constexpr char IsAttributeOn[] = "IsAttributeOn";
}  // namespace ActionSeqProcOverwriteBrainVerbAttributeKeys

pp::VisitResult ActionSeqProcOverwriteBrainVerbAttribute::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeqProcOverwriteBrainVerbAttributeKeys::BrainVerbAttribute, getBrainVerbAttribute()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeqProcOverwriteBrainVerbAttributeKeys::IsOverwrite, getIsOverwrite()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeqProcOverwriteBrainVerbAttributeKeys::IsAttributeOn, getIsAttributeOn()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
