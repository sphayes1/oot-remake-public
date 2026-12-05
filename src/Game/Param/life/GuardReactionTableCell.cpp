#include "game/param/life/GuardReactionTableCell.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace pp { class CombinationDataCellBase; }

namespace pp {
template <> struct ParamParent<game::life::GuardReactionTableCell> { using Type = pp::CombinationDataCellBase; };
extern template class ParamClassInfo<pp::CombinationDataCellBase>;
extern template class TypedParam<game::life::GuardReactionTableCellAttackerActionVerbValue>;
}  // namespace pp

namespace game::life {

namespace __attribute__((visibility("hidden"))) GuardReactionTableCellKeys {
inline constexpr char AttackerActionVerb[] = "AttackerActionVerb";
inline constexpr char DefenderActionVerb[] = "DefenderActionVerb";
inline constexpr char ActionVerbForceSmash[] = "ActionVerbForceSmash";
}  // namespace GuardReactionTableCellKeys

namespace __attribute__((visibility("hidden"))) GuardReactionTableCellDefaults {
extern const GuardReactionTableCellAttackerActionVerbValue AttackerActionVerb;
extern const GuardReactionTableCellAttackerActionVerbValue DefenderActionVerb;
extern const GuardReactionTableCellAttackerActionVerbValue ActionVerbForceSmash;
}  // namespace GuardReactionTableCellDefaults

pp::VisitResult GuardReactionTableCell::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, GuardReactionTableCellKeys::Key, m##Key, &GuardReactionTableCell::m##Key##Override, \
                             Index, GuardReactionTableCellDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GuardReactionTableCell, AttackerActionVerb, 0);
    VISIT_FIELD(GuardReactionTableCell, DefenderActionVerb, 1);
    VISIT_FIELD(GuardReactionTableCell, ActionVerbForceSmash, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::life
