#include "game/param/bsa/ActionSeqProcSetBlackBoardBool.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionSeqProcSetBlackBoardBoolKeys {
inline constexpr char BBKey[] = "BBKey";
inline constexpr char SetValue[] = "SetValue";
}  // namespace ActionSeqProcSetBlackBoardBoolKeys

pp::VisitResult ActionSeqProcSetBlackBoardBool::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionSeqProcSetBlackBoardBoolKeys::BBKey, getBBKey()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionSeqProcSetBlackBoardBoolKeys::SetValue, getSetValue()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
