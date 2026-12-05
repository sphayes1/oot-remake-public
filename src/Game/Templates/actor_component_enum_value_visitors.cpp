#include "game/param/actorComponentEnumValueVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"
#include "game/param/component/DropParam.h"
#include "game/param/component/LifeParam.h"
#include "game/param/component/LifterParam.h"
#include "game/param/component/RiderParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::DropParamInitialPostureTypeForDropActorValue>;
extern template class TypedParam<game::component::DropParamItemDropForceDirValue>;
extern template class TypedParam<game::component::LifeParamInitInvincibilityTypeValue>;
extern template class TypedParam<game::component::LifterParamLiftGradeValue>;
extern template class TypedParam<game::component::RiderParamRiderSubTypeValue>;
extern template class TypedParam<game::component::RiderParamRiderTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace [[gnu::visibility("hidden")]] DropParamValueAccessors {
pp::VisitResult visitBase(DropParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kInitialPostureTypeForDropActor[] = "InitialPostureTypeForDropActor";
inline constexpr char kDropOffsetPos[] = "DropOffsetPos";
inline constexpr char kIsItemDropForceDir[] = "IsItemDropForceDir";
inline constexpr char kItemDropForceDir[] = "ItemDropForceDir";

game::component::DropParamInitialPostureTypeForDropActorValue& getInitialPostureTypeForDropActor(DropParam& owner);
sead::Vector3f& getDropOffsetPos(DropParam& owner);
bool& getIsItemDropForceDir(DropParam& owner);
game::component::DropParamItemDropForceDirValue& getItemDropForceDir(DropParam& owner);
}  // namespace DropParamValueAccessors

pp::VisitResult visitValues(DropParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = DropParamValueAccessors;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getInitialPostureTypeForDropActor>{fields::kInitialPostureTypeForDropActor},
        pp::AccessorValueField<&fields::getDropOffsetPos>{fields::kDropOffsetPos},
        pp::AccessorValueField<&fields::getIsItemDropForceDir>{fields::kIsItemDropForceDir},
        pp::AccessorValueField<&fields::getItemDropForceDir>{fields::kItemDropForceDir});
}

}  // namespace game::component

namespace game::component {

namespace [[gnu::visibility("hidden")]] LifeParamValueAccessors {
pp::VisitResult visitBase(LifeParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kLifeParameters[] = "LifeParameters";
inline constexpr char kDamageParameters[] = "DamageParameters";
inline constexpr char kHealParameters[] = "HealParameters";
inline constexpr char kInitInvincibilityType[] = "InitInvincibilityType";
inline constexpr char kIsDamagedWhileInvincibile[] = "IsDamagedWhileInvincibile";

sead::SafeString& getLifeParameters(LifeParam& owner);
sead::SafeString& getDamageParameters(LifeParam& owner);
sead::SafeString& getHealParameters(LifeParam& owner);
game::component::LifeParamInitInvincibilityTypeValue& getInitInvincibilityType(LifeParam& owner);
bool& getIsDamagedWhileInvincibile(LifeParam& owner);
}  // namespace LifeParamValueAccessors

pp::VisitResult visitValues(LifeParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = LifeParamValueAccessors;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getLifeParameters>{fields::kLifeParameters},
        pp::AccessorValueField<&fields::getDamageParameters>{fields::kDamageParameters},
        pp::AccessorValueField<&fields::getHealParameters>{fields::kHealParameters},
        pp::AccessorValueField<&fields::getInitInvincibilityType>{fields::kInitInvincibilityType},
        pp::AccessorValueField<&fields::getIsDamagedWhileInvincibile>{fields::kIsDamagedWhileInvincibile});
}

}  // namespace game::component

namespace game::component {

namespace [[gnu::visibility("hidden")]] LifterParamValueAccessors {
pp::VisitResult visitBase(LifterParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kLiftThrowParamsDefaultKey[] = "LiftThrowParamsDefaultKey";
inline constexpr char kLiftGrade[] = "LiftGrade";
inline constexpr char kIsLiftCreaterActorIfPossible[] = "IsLiftCreaterActorIfPossible";

sead::SafeString& getLiftThrowParamsDefaultKey(LifterParam& owner);
game::component::LifterParamLiftGradeValue& getLiftGrade(LifterParam& owner);
bool& getIsLiftCreaterActorIfPossible(LifterParam& owner);
}  // namespace LifterParamValueAccessors

pp::VisitResult visitValues(LifterParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = LifterParamValueAccessors;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getLiftThrowParamsDefaultKey>{fields::kLiftThrowParamsDefaultKey},
        pp::AccessorValueField<&fields::getLiftGrade>{fields::kLiftGrade},
        pp::AccessorValueField<&fields::getIsLiftCreaterActorIfPossible>{fields::kIsLiftCreaterActorIfPossible});
}

}  // namespace game::component

namespace game::component {

namespace [[gnu::visibility("hidden")]] RiderParamValueAccessors {
pp::VisitResult visitBase(RiderParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kRiderType[] = "RiderType";
inline constexpr char kRiderSubType[] = "RiderSubType";
inline constexpr char kTowingDeviceFileName[] = "TowingDeviceFileName";
inline constexpr char kIsAutoGetOffByRidableMessage[] = "IsAutoGetOffByRidableMessage";
inline constexpr char kIsConformSystemGroupID[] = "IsConformSystemGroupID";
inline constexpr char kIsAdjustYup[] = "IsAdjustYup";
inline constexpr char kIsRideOffUseAliasRot[] = "IsRideOffUseAliasRot";
inline constexpr char kUsingVirtualMassWhenRidingHorse[] = "UsingVirtualMassWhenRidingHorse";
inline constexpr char kIsEnableOverwriteSaddleBoneName[] = "IsEnableOverwriteSaddleBoneName";

game::component::RiderParamRiderTypeValue& getRiderType(RiderParam& owner);
game::component::RiderParamRiderSubTypeValue& getRiderSubType(RiderParam& owner);
sead::SafeString& getTowingDeviceFileName(RiderParam& owner);
bool& getIsAutoGetOffByRidableMessage(RiderParam& owner);
bool& getIsConformSystemGroupID(RiderParam& owner);
bool& getIsAdjustYup(RiderParam& owner);
bool& getIsRideOffUseAliasRot(RiderParam& owner);
bool& getUsingVirtualMassWhenRidingHorse(RiderParam& owner);
bool& getIsEnableOverwriteSaddleBoneName(RiderParam& owner);
}  // namespace RiderParamValueAccessors

pp::VisitResult visitValues(RiderParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = RiderParamValueAccessors;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getRiderType>{fields::kRiderType},
        pp::AccessorValueField<&fields::getRiderSubType>{fields::kRiderSubType},
        pp::AccessorValueField<&fields::getTowingDeviceFileName>{fields::kTowingDeviceFileName},
        pp::AccessorValueField<&fields::getIsAutoGetOffByRidableMessage>{fields::kIsAutoGetOffByRidableMessage},
        pp::AccessorValueField<&fields::getIsConformSystemGroupID>{fields::kIsConformSystemGroupID},
        pp::AccessorValueField<&fields::getIsAdjustYup>{fields::kIsAdjustYup},
        pp::AccessorValueField<&fields::getIsRideOffUseAliasRot>{fields::kIsRideOffUseAliasRot},
        pp::AccessorValueField<&fields::getUsingVirtualMassWhenRidingHorse>{fields::kUsingVirtualMassWhenRidingHorse},
        pp::AccessorValueField<&fields::getIsEnableOverwriteSaddleBoneName>{fields::kIsEnableOverwriteSaddleBoneName});
}

}  // namespace game::component
