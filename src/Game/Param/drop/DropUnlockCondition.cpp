#include "game/param/drop/DropUnlockCondition.h"

namespace pp {
template <> struct ParamParent<game::drop::DropUnlockCondition> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::drop {

namespace __attribute__((visibility("hidden"))) DropUnlockConditionKeys {
inline constexpr char Actor[] = "Actor";
inline constexpr char GameDataName[] = "GameDataName";
}  // namespace DropUnlockConditionKeys

namespace __attribute__((visibility("hidden"))) DropUnlockConditionDefaults {
extern const sead::SafeString Actor;
extern const sead::SafeString GameDataName;
}  // namespace DropUnlockConditionDefaults

pp::VisitResult DropUnlockCondition::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DropUnlockCondition>(this, DropUnlockConditionKeys::Actor, mActor,
            &DropUnlockCondition::mActorOverride, 0, DropUnlockConditionDefaults::Actor))
        return pp::VisitResult::Stop;
    if (visitor.field<DropUnlockCondition>(this, DropUnlockConditionKeys::GameDataName, mGameDataName,
            &DropUnlockCondition::mGameDataNameOverride, 1, DropUnlockConditionDefaults::GameDataName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::drop
