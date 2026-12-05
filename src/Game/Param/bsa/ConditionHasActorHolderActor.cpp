#include "game/param/bsa/ConditionHasActorHolderActor.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionHasActorHolderActor> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionHasActorHolderActorKeys {
inline constexpr char Key[] = "Key";
}  // namespace ConditionHasActorHolderActorKeys

namespace __attribute__((visibility("hidden"))) ConditionHasActorHolderActorDefaults {
extern const sead::SafeString Key;
}  // namespace ConditionHasActorHolderActorDefaults

pp::VisitResult ConditionHasActorHolderActor::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionHasActorHolderActor>(this, ConditionHasActorHolderActorKeys::Key, mKey,
            &ConditionHasActorHolderActor::mKeyOverride, 0, ConditionHasActorHolderActorDefaults::Key))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
