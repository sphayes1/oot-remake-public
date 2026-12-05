#include "game/param/attention/CheckBlackBoard.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckBlackBoardKeys {
inline constexpr char BlackBloardName[] = "BlackBloardName";
inline constexpr char IsReverseCondition[] = "IsReverseCondition";
}  // namespace CheckBlackBoardKeys

pp::VisitResult CheckBlackBoard::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CheckBlackBoardKeys::BlackBloardName, getBlackBloardName()))
        return pp::VisitResult::Stop;
    if (visitor.field(CheckBlackBoardKeys::IsReverseCondition, getIsReverseCondition()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
