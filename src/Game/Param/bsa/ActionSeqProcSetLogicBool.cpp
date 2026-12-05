#include "game/param/bsa/ActionSeqProcSetLogicBool.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ActionSeqProcBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcSetLogicBool> { using Type = game::bsa::ActionSeqProcBase; };
extern template class ParamClassInfo<game::bsa::ActionSeqProcBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetLogicBoolKeys {
inline constexpr char VarName[] = "VarName";
inline constexpr char VarHash[] = "VarHash";
inline constexpr char SetValue[] = "SetValue";
}  // namespace ActionSeqProcSetLogicBoolKeys

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetLogicBoolDefaults {
extern const sead::SafeString VarName;
extern const unsigned int VarHash;  // retail default: 0u (@ 0x83f12288)
extern const bool SetValue;  // retail default: false (@ 0x83f1228c)
}  // namespace ActionSeqProcSetLogicBoolDefaults

pp::VisitResult ActionSeqProcSetLogicBool::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ActionSeqProcSetLogicBoolKeys::Key, m##Key, &ActionSeqProcSetLogicBool::m##Key##Override, \
                             Index, ActionSeqProcSetLogicBoolDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActionSeqProcSetLogicBool, VarName, 0);
    VISIT_FIELD(ActionSeqProcSetLogicBool, VarHash, 1);
    VISIT_FIELD(ActionSeqProcSetLogicBool, SetValue, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
