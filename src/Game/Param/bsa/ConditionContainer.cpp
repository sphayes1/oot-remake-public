#include "game/param/bsa/ConditionContainer.h"

namespace pp {
template <> struct ParamParent<game::bsa::ConditionContainer> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionContainerKeys {
inline constexpr char ConditionRPN[] = "ConditionRPN";
inline constexpr char LeaveConditionRPN[] = "LeaveConditionRPN";
}  // namespace ConditionContainerKeys

namespace __attribute__((visibility("hidden"))) ConditionContainerDefaults {
extern const sead::SafeString ConditionRPN;
extern const sead::SafeString LeaveConditionRPN;
}  // namespace ConditionContainerDefaults

pp::VisitResult ConditionContainer::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ConditionContainer>(this, ConditionContainerKeys::ConditionRPN, mConditionRPN,
            &ConditionContainer::mConditionRPNOverride, 3, ConditionContainerDefaults::ConditionRPN))
        return pp::VisitResult::Stop;
    if (visitor.field<ConditionContainer>(this, ConditionContainerKeys::LeaveConditionRPN, mLeaveConditionRPN,
            &ConditionContainer::mLeaveConditionRPNOverride, 5, ConditionContainerDefaults::LeaveConditionRPN))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
