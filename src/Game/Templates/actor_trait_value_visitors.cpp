#include "game/param/actorTraitValueVisitors.h"

#include "game/param/component/PersonalityParam.h"
#include "game/player/horseTackParameters.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::component::PersonalityParamPersonalityValue>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::component::PersonalityParamRaceValue>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::component::PersonalityParamReactionDelayTypeValue>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::component::PersonalityParamSexAgeValue>;
extern template class __attribute__((visibility("hidden"))) TypedParam<game::horse::HorseTackParamHorseTackTypeValue>;
}  // namespace pp

namespace game::component {

namespace [[gnu::visibility("hidden")]] PersonalityParamValueAccessors {
pp::VisitResult visitBase(PersonalityParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kRace[] = "Race";
inline constexpr char kSexAge[] = "SexAge";
inline constexpr char kPersonality[] = "Personality";
inline constexpr char kIsSoldier[] = "IsSoldier";
inline constexpr char kReactionDelayType[] = "ReactionDelayType";
inline constexpr char kDisableFacePartialWhenReset[] = "DisableFacePartialWhenReset";

game::component::PersonalityParamRaceValue& getRace(PersonalityParam& owner);
game::component::PersonalityParamSexAgeValue& getSexAge(PersonalityParam& owner);
game::component::PersonalityParamPersonalityValue& getPersonality(PersonalityParam& owner);
bool& getIsSoldier(PersonalityParam& owner);
game::component::PersonalityParamReactionDelayTypeValue& getReactionDelayType(PersonalityParam& owner);
bool& getDisableFacePartialWhenReset(PersonalityParam& owner);
}  // namespace PersonalityParamValueAccessors

pp::VisitResult visitValues(PersonalityParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PersonalityParamValueAccessors;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getRace>{fields::kRace},
        pp::AccessorValueField<&fields::getSexAge>{fields::kSexAge},
        pp::AccessorValueField<&fields::getPersonality>{fields::kPersonality},
        pp::AccessorValueField<&fields::getIsSoldier>{fields::kIsSoldier},
        pp::AccessorValueField<&fields::getReactionDelayType>{fields::kReactionDelayType},
        pp::AccessorValueField<&fields::getDisableFacePartialWhenReset>{fields::kDisableFacePartialWhenReset});
}

}  // namespace game::component

namespace game::horse {

namespace [[gnu::visibility("hidden")]] HorseTackParamValueAccessors {
pp::VisitResult visitBase(HorseTackParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kHorseTackType[] = "HorseTackType";
inline constexpr char kIsCustomTack[] = "IsCustomTack";
inline constexpr char kIsHideMane[] = "IsHideMane";
inline constexpr char kIsClothDisable[] = "IsClothDisable";
inline constexpr char kSwitchActorFileName[] = "SwitchActorFileName";
inline constexpr char kIsReduction[] = "IsReduction";

game::horse::HorseTackParamHorseTackTypeValue& getHorseTackType(HorseTackParam& owner);
bool& getIsCustomTack(HorseTackParam& owner);
bool& getIsHideMane(HorseTackParam& owner);
bool& getIsClothDisable(HorseTackParam& owner);
sead::SafeString& getSwitchActorFileName(HorseTackParam& owner);
bool& getIsReduction(HorseTackParam& owner);
}  // namespace HorseTackParamValueAccessors

pp::VisitResult visitValues(HorseTackParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = HorseTackParamValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kHorseTackType, fields::getHorseTackType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsCustomTack, fields::getIsCustomTack(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsHideMane, fields::getIsHideMane(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsClothDisable, fields::getIsClothDisable(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSwitchActorFileName, fields::getSwitchActorFileName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsReduction, fields::getIsReduction(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::horse
