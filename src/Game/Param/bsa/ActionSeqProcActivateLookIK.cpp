#include "game/param/bsa/ActionSeqProcActivateLookIK.h"

namespace game::bsa { class ActionSeqProcBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcBase> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcActivateLookIKKeys {
inline constexpr char DefineNameHash[] = "DefineNameHash";
}  // namespace ActionSeqProcActivateLookIKKeys

namespace __attribute__((visibility("hidden"))) ActionSeqProcActivateLookIKDefaults {
extern const unsigned int DefineNameHash;  // retail default: 0u (@ 0x83f11ef4)
}  // namespace ActionSeqProcActivateLookIKDefaults

pp::VisitResult ActionSeqProcActivateLookIK::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ActionSeqProcBase>(this, ActionSeqProcActivateLookIKKeys::DefineNameHash, mDefineNameHash,
            &ActionSeqProcActivateLookIK::mDefineNameHashOverride, 0, ActionSeqProcActivateLookIKDefaults::DefineNameHash))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
