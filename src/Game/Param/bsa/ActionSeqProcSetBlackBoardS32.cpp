#include "game/param/bsa/ActionSeqProcSetBlackBoardS32.h"
#include "pp/ppParamVisitProfile.h"

namespace game::bsa { class ActionSeqProcBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ActionSeqProcBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::bsa::ActionSeqProcSetBlackBoardS32> { using Type = game::bsa::ActionSeqProcBase; };
extern template class ParamClassInfo<game::bsa::ActionSeqProcBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetBlackBoardS32Keys {
inline constexpr char DefineNameHash[] = "DefineNameHash";
inline constexpr char BlackboardParamTable[] = "BlackboardParamTable";
inline constexpr char BBKey[] = "BBKey";
inline constexpr char InitValue[] = "InitValue";
inline constexpr char SetValue[] = "SetValue";
inline constexpr char IsAdd[] = "IsAdd";
inline constexpr char IsUseClamp[] = "IsUseClamp";
inline constexpr char Min[] = "Min";
inline constexpr char Max[] = "Max";
}  // namespace ActionSeqProcSetBlackBoardS32Keys

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetBlackBoardS32Defaults {
extern const unsigned int DefineNameHash;  // retail default: 0u (@ 0x83f11ef4)
extern const sead::SafeString BlackboardParamTable;
extern const sead::SafeString BBKey;
extern const bool InitValue;  // retail default: false (@ 0x83f12271)
extern const int SetValue;  // retail default: 0 (@ 0x83f12274)
extern const bool IsAdd;  // retail default: false (@ 0x83f12278)
extern const bool IsUseClamp;  // retail default: false (@ 0x83f12279)
extern const int Min;  // retail default: 0 (@ 0x83f1227c)
extern const int Max;  // retail default: 0 (@ 0x83f12280)
}  // namespace ActionSeqProcSetBlackBoardS32Defaults

pp::VisitResult ActionSeqProcSetBlackBoardS32::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ActionSeqProcSetBlackBoardS32Keys::Key, m##Key, &ActionSeqProcSetBlackBoardS32::m##Key##Override, \
                             Index, ActionSeqProcSetBlackBoardS32Defaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ActionSeqProcBase, DefineNameHash, 0);
    VISIT_FIELD(ActionSeqProcSetBlackBoardS32, BlackboardParamTable, 0);
    VISIT_FIELD(ActionSeqProcSetBlackBoardS32, BBKey, 1);
    VISIT_FIELD(ActionSeqProcSetBlackBoardS32, InitValue, 2);
    VISIT_FIELD(ActionSeqProcSetBlackBoardS32, SetValue, 3);
    VISIT_FIELD(ActionSeqProcSetBlackBoardS32, IsAdd, 4);
    VISIT_FIELD(ActionSeqProcSetBlackBoardS32, IsUseClamp, 5);
    VISIT_FIELD(ActionSeqProcSetBlackBoardS32, Min, 6);
    VISIT_FIELD(ActionSeqProcSetBlackBoardS32, Max, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
