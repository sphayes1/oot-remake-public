#include "game/param/bsa/ConditionBase.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::bsa::ConditionBase> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<game::bsa::ConditionBaseLogicSuffixValue>;
extern template class TypedParam<game::bsa::ConditionBaseLogicValue>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionBaseKeys {
inline constexpr char Logic[] = "Logic";
inline constexpr char LogicSuffix[] = "LogicSuffix";
inline constexpr char DefineNameHash[] = "DefineNameHash";
}  // namespace ConditionBaseKeys

namespace __attribute__((visibility("hidden"))) ConditionBaseDefaults {
extern const ConditionBaseLogicValue Logic;
extern const ConditionBaseLogicSuffixValue LogicSuffix;
extern const unsigned int DefineNameHash;  // retail default: 1487674366u (@ 0x83f12d64)
}  // namespace ConditionBaseDefaults

pp::VisitResult ConditionBase::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ConditionBaseKeys::Key, m##Key, &ConditionBase::m##Key##Override, \
                             Index, ConditionBaseDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConditionBase, Logic, 0);
    VISIT_FIELD(ConditionBase, LogicSuffix, 1);
    VISIT_FIELD(ConditionBase, DefineNameHash, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
