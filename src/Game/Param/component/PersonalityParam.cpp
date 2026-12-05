#include "game/param/component/PersonalityParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::PersonalityParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::PersonalityParamPersonalityValue>;
extern template class TypedParam<game::component::PersonalityParamRaceValue>;
extern template class TypedParam<game::component::PersonalityParamReactionDelayTypeValue>;
extern template class TypedParam<game::component::PersonalityParamSexAgeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) PersonalityParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char Race[] = "Race";
inline constexpr char SexAge[] = "SexAge";
inline constexpr char Personality[] = "Personality";
inline constexpr char IsSoldier[] = "IsSoldier";
inline constexpr char ReactionDelayType[] = "ReactionDelayType";
inline constexpr char DisableFacePartialWhenReset[] = "DisableFacePartialWhenReset";
}  // namespace PersonalityParamKeys

namespace __attribute__((visibility("hidden"))) PersonalityParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const PersonalityParamRaceValue Race;
extern const PersonalityParamSexAgeValue SexAge;
extern const PersonalityParamPersonalityValue Personality;
extern const bool IsSoldier;  // retail default: false (@ 0x83f16750)
extern const PersonalityParamReactionDelayTypeValue ReactionDelayType;
extern const bool DisableFacePartialWhenReset;  // retail default: false (@ 0x83f16758)
}  // namespace PersonalityParamDefaults

pp::VisitResult PersonalityParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, PersonalityParamKeys::Key, m##Key, &PersonalityParam::m##Key##Override, \
                             Index, PersonalityParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(PersonalityParam, Race, 0);
    VISIT_FIELD(PersonalityParam, SexAge, 1);
    VISIT_FIELD(PersonalityParam, Personality, 2);
    VISIT_FIELD(PersonalityParam, IsSoldier, 3);
    VISIT_FIELD(PersonalityParam, ReactionDelayType, 6);
    VISIT_FIELD(PersonalityParam, DisableFacePartialWhenReset, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
