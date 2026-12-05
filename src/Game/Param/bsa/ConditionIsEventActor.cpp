#include "game/param/bsa/ConditionIsEventActor.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionIsEventActor> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionIsEventActorKeys {
inline constexpr char IsEventPerformer[] = "IsEventPerformer";
inline constexpr char IsEventMember[] = "IsEventMember";
inline constexpr char IsParentEventMember[] = "IsParentEventMember";
}  // namespace ConditionIsEventActorKeys

namespace __attribute__((visibility("hidden"))) ConditionIsEventActorDefaults {
extern const bool IsEventPerformer;  // retail default: false (@ 0x83f12e91)
extern const bool IsEventMember;  // retail default: false (@ 0x83f12e92)
extern const bool IsParentEventMember;  // retail default: false (@ 0x83f12e93)
}  // namespace ConditionIsEventActorDefaults

pp::VisitResult ConditionIsEventActor::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ConditionIsEventActorKeys::Key, m##Key, &ConditionIsEventActor::m##Key##Override, \
                             Index, ConditionIsEventActorDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConditionIsEventActor, IsEventPerformer, 0);
    VISIT_FIELD(ConditionIsEventActor, IsEventMember, 1);
    VISIT_FIELD(ConditionIsEventActor, IsParentEventMember, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
