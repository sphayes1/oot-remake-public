#include "game/param/worldEnumValueVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"
#include "game/param/actor/ExpansionAbilityActor.h"
#include "game/param/lod/GameLODParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::actor::ExpansionAbilityActorExpansionAbilityValue>;
extern template class TypedParam<game::actor::ExpansionAbilityActorLiftableGradeValue>;
extern template class TypedParam<game::lod::GameLODParamCalcSkipInFrontEnableValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::actor {

namespace [[gnu::visibility("hidden")]] ExpansionAbilityActorValueAccessors {
pp::VisitResult visitBase(ExpansionAbilityActor& owner, pp::ValueVisitor& visitor);

inline constexpr char kExpansionAbility[] = "ExpansionAbility";
inline constexpr char kDiveDepth[] = "DiveDepth";
inline constexpr char kLiftableGrade[] = "LiftableGrade";
inline constexpr char kMPMax[] = "MPMax";

game::actor::ExpansionAbilityActorExpansionAbilityValue& getExpansionAbility(ExpansionAbilityActor& owner);
float& getDiveDepth(ExpansionAbilityActor& owner);
game::actor::ExpansionAbilityActorLiftableGradeValue& getLiftableGrade(ExpansionAbilityActor& owner);
int& getMPMax(ExpansionAbilityActor& owner);
}  // namespace ExpansionAbilityActorValueAccessors

pp::VisitResult visitValues(ExpansionAbilityActor& owner, pp::ValueVisitor& visitor) {
    namespace fields = ExpansionAbilityActorValueAccessors;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getExpansionAbility>{fields::kExpansionAbility},
        pp::AccessorValueField<&fields::getDiveDepth>{fields::kDiveDepth},
        pp::AccessorValueField<&fields::getLiftableGrade>{fields::kLiftableGrade},
        pp::AccessorValueField<&fields::getMPMax>{fields::kMPMax});
}

}  // namespace game::actor

namespace game::lod {

namespace [[gnu::visibility("hidden")]] GameLODParamValueAccessors {
pp::VisitResult visitBase(GameLODParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kCalcSkipInFrontEnable[] = "CalcSkipInFrontEnable";
inline constexpr char kAlwaysCalcSkipInFront[] = "AlwaysCalcSkipInFront";
inline constexpr char kUseCalcSkipInFrontInterval[] = "UseCalcSkipInFrontInterval";
inline constexpr char kIsEnemyForCalcSkipInFront[] = "IsEnemyForCalcSkipInFront";
inline constexpr char kIsNoBgUpdateEntityWorld[] = "IsNoBgUpdateEntityWorld";
inline constexpr char kEnableSystemCullingMgr[] = "EnableSystemCullingMgr";
inline constexpr char kIgnoreLODDisableOnAreaCulling[] = "IgnoreLODDisableOnAreaCulling";

game::lod::GameLODParamCalcSkipInFrontEnableValue& getCalcSkipInFrontEnable(GameLODParam& owner);
game::lod::GameLODParamCalcSkipInFrontEnableValue& getAlwaysCalcSkipInFront(GameLODParam& owner);
bool& getUseCalcSkipInFrontInterval(GameLODParam& owner);
game::lod::GameLODParamCalcSkipInFrontEnableValue& getIsEnemyForCalcSkipInFront(GameLODParam& owner);
bool& getIsNoBgUpdateEntityWorld(GameLODParam& owner);
bool& getEnableSystemCullingMgr(GameLODParam& owner);
bool& getIgnoreLODDisableOnAreaCulling(GameLODParam& owner);
}  // namespace GameLODParamValueAccessors

pp::VisitResult visitValues(GameLODParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = GameLODParamValueAccessors;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getCalcSkipInFrontEnable>{fields::kCalcSkipInFrontEnable},
        pp::AccessorValueField<&fields::getAlwaysCalcSkipInFront>{fields::kAlwaysCalcSkipInFront},
        pp::AccessorValueField<&fields::getUseCalcSkipInFrontInterval>{fields::kUseCalcSkipInFrontInterval},
        pp::AccessorValueField<&fields::getIsEnemyForCalcSkipInFront>{fields::kIsEnemyForCalcSkipInFront},
        pp::AccessorValueField<&fields::getIsNoBgUpdateEntityWorld>{fields::kIsNoBgUpdateEntityWorld},
        pp::AccessorValueField<&fields::getEnableSystemCullingMgr>{fields::kEnableSystemCullingMgr},
        pp::AccessorValueField<&fields::getIgnoreLODDisableOnAreaCulling>{fields::kIgnoreLODDisableOnAreaCulling});
}

}  // namespace game::lod
