#include "game/param/actor/AssginableItemParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::actor::AssginableItemParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::actor::AssginableItemParamAssignableItemValue>;
extern template class TypedParam<game::actor::AssginableItemParamBottleItemValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) AssginableItemParamKeys {
inline constexpr char AssignableItem[] = "AssignableItem";
inline constexpr char BottleItem[] = "BottleItem";
inline constexpr char IsPossibleToBottle[] = "IsPossibleToBottle";
inline constexpr char InBottleItem[] = "InBottleItem";
inline constexpr char IsPossibleToBottleNotDisappear[] = "IsPossibleToBottleNotDisappear";
inline constexpr char ShootableActor[] = "ShootableActor";
inline constexpr char IsUsableInWater[] = "IsUsableInWater";
inline constexpr char IsUsableRiding[] = "IsUsableRiding";
inline constexpr char IsEquipDerivationActor[] = "IsEquipDerivationActor";
}  // namespace AssginableItemParamKeys

namespace __attribute__((visibility("hidden"))) AssginableItemParamDefaults {
extern const AssginableItemParamAssignableItemValue AssignableItem;
extern const AssginableItemParamBottleItemValue BottleItem;
extern const bool IsPossibleToBottle;  // retail default: false (@ 0x83f21ec0)
extern const AssginableItemParamBottleItemValue InBottleItem;
extern const bool IsPossibleToBottleNotDisappear;  // retail default: false (@ 0x83f21ec8)
extern const sead::SafeString ShootableActor;
extern const bool IsUsableInWater;  // retail default: false (@ 0x83f21ec9)
extern const bool IsUsableRiding;  // retail default: false (@ 0x83f21eca)
extern const bool IsEquipDerivationActor;  // retail default: false (@ 0x83f21ecb)
}  // namespace AssginableItemParamDefaults

pp::VisitResult AssginableItemParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, AssginableItemParamKeys::Key, m##Key, &AssginableItemParam::m##Key##Override, \
                             Index, AssginableItemParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AssginableItemParam, AssignableItem, 0);
    VISIT_FIELD(AssginableItemParam, BottleItem, 1);
    VISIT_FIELD(AssginableItemParam, IsPossibleToBottle, 2);
    VISIT_FIELD(AssginableItemParam, InBottleItem, 3);
    VISIT_FIELD(AssginableItemParam, IsPossibleToBottleNotDisappear, 4);
    VISIT_FIELD(AssginableItemParam, ShootableActor, 5);
    VISIT_FIELD(AssginableItemParam, IsUsableInWater, 6);
    VISIT_FIELD(AssginableItemParam, IsUsableRiding, 7);
    VISIT_FIELD(AssginableItemParam, IsEquipDerivationActor, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
