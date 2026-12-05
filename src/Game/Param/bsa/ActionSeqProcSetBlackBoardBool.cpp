#include "game/param/bsa/ActionSeqProcSetBlackBoardBool.h"

namespace game::bsa { class ActionSeqProcBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::bsa::ActionSeqProcSetBlackBoardBool> { using Type = game::bsa::ActionSeqProcBase; };
extern template class ParamClassInfo<game::bsa::ActionSeqProcBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetBlackBoardBoolKeys {
inline constexpr char DefineNameHash[] = "DefineNameHash";
inline constexpr char BBKey[] = "BBKey";
inline constexpr char SetValue[] = "SetValue";
}  // namespace ActionSeqProcSetBlackBoardBoolKeys

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetBlackBoardBoolDefaults {
extern const unsigned int DefineNameHash;  // retail default: 0u (@ 0x83f11ef4)
extern const sead::SafeString BBKey;
extern const bool SetValue;  // retail default: false (@ 0x83f12270)
}  // namespace ActionSeqProcSetBlackBoardBoolDefaults

pp::VisitResult ActionSeqProcSetBlackBoardBool::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ActionSeqProcSetBlackBoardBoolKeys::Key, m##Key, &ActionSeqProcSetBlackBoardBool::m##Key##Override, \
                             Index, ActionSeqProcSetBlackBoardBoolDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActionSeqProcBase, DefineNameHash, 0);
    VISIT_FIELD(ActionSeqProcSetBlackBoardBool, BBKey, 0);
    VISIT_FIELD(ActionSeqProcSetBlackBoardBool, SetValue, 1);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
