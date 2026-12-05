#include "game/param/attention/CheckBlackBoard.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckBlackBoard> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckBlackBoardKeys {
inline constexpr char BlackBloardName[] = "BlackBloardName";
inline constexpr char IsReverseCondition[] = "IsReverseCondition";
}  // namespace CheckBlackBoardKeys

namespace __attribute__((visibility("hidden"))) CheckBlackBoardDefaults {
extern const sead::SafeString BlackBloardName;
extern const bool IsReverseCondition;  // retail default: false (@ 0x83f11754)
}  // namespace CheckBlackBoardDefaults

pp::VisitResult CheckBlackBoard::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CheckBlackBoard>(this, CheckBlackBoardKeys::BlackBloardName, mBlackBloardName,
            &CheckBlackBoard::mBlackBloardNameOverride, 0, CheckBlackBoardDefaults::BlackBloardName))
        return pp::VisitResult::Stop;
    if (visitor.field<CheckBlackBoard>(this, CheckBlackBoardKeys::IsReverseCondition, mIsReverseCondition,
            &CheckBlackBoard::mIsReverseConditionOverride, 1, CheckBlackBoardDefaults::IsReverseCondition))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
