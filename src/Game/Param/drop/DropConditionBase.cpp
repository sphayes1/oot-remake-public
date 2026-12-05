#include "game/param/drop/DropConditionBase.h"

namespace pp {
template <> struct ParamParent<game::drop::DropConditionBase> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<unsigned int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::drop::DropConditionBase>();
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropConditionBaseKeys {
inline constexpr char DefineNameHash[] = "DefineNameHash";
}  // namespace DropConditionBaseKeys

namespace __attribute__((visibility("hidden"))) DropConditionBaseDefaults {
extern const unsigned int DefineNameHash;  // retail default: 1378668381u (@ 0x83f1d394)
}  // namespace DropConditionBaseDefaults

pp::VisitResult DropConditionBase::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DropConditionBase>(this, DropConditionBaseKeys::DefineNameHash, mDefineNameHash,
            &DropConditionBase::mDefineNameHashOverride, 0, DropConditionBaseDefaults::DefineNameHash))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
