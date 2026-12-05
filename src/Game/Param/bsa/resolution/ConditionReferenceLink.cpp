#include "game/param/bsa/ConditionReferenceLink.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionReferenceLinkKeys {
inline constexpr char LinkActorName[] = "LinkActorName";
}  // namespace ConditionReferenceLinkKeys

pp::VisitResult ConditionReferenceLink::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionReferenceLinkKeys::LinkActorName, getLinkActorName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
