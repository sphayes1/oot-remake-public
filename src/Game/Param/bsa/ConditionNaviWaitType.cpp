#include "game/param/bsa/ConditionNaviWaitType.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionNaviWaitType> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionNaviWaitTypeKeys {
inline constexpr char Type[] = "Type";
}  // namespace ConditionNaviWaitTypeKeys

namespace __attribute__((visibility("hidden"))) ConditionNaviWaitTypeDefaults {
extern const int Type;  // retail default: 0 (@ 0x83f13020)
}  // namespace ConditionNaviWaitTypeDefaults

pp::VisitResult ConditionNaviWaitType::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionNaviWaitType>(this, ConditionNaviWaitTypeKeys::Type, mType,
            &ConditionNaviWaitType::mTypeOverride, 0, ConditionNaviWaitTypeDefaults::Type))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
