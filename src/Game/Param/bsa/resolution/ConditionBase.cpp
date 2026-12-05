#include "game/param/bsa/ConditionBase.h"

namespace pp {
extern template class TypedParam<game::bsa::ConditionBaseLogicValue>;
extern template class TypedParam<game::bsa::ConditionBaseLogicSuffixValue>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionBaseKeys {
inline constexpr char Logic[] = "Logic";
inline constexpr char LogicSuffix[] = "LogicSuffix";
inline constexpr char DefineNameHash[] = "DefineNameHash";
}  // namespace ConditionBaseKeys

pp::VisitResult ConditionBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ConditionBaseKeys::Logic, getLogic()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionBaseKeys::LogicSuffix, getLogicSuffix()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionBaseKeys::DefineNameHash, getDefineNameHash()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
