#include "game/param/bsa/ConditionReferenceLink.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionReferenceLink> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionReferenceLinkKeys {
inline constexpr char LinkActorName[] = "LinkActorName";
}  // namespace ConditionReferenceLinkKeys

namespace __attribute__((visibility("hidden"))) ConditionReferenceLinkDefaults {
extern const sead::SafeString LinkActorName;
}  // namespace ConditionReferenceLinkDefaults

pp::VisitResult ConditionReferenceLink::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionReferenceLink>(this, ConditionReferenceLinkKeys::LinkActorName, mLinkActorName,
            &ConditionReferenceLink::mLinkActorNameOverride, 0, ConditionReferenceLinkDefaults::LinkActorName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
