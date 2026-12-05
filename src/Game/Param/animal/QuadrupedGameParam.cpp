#include "game/param/animal/QuadrupedGameParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::animal::QuadrupedGameParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::animal::QuadrupedGameParamAfterEscapeForceEndStateValue>;
extern template class TypedParam<game::animal::QuadrupedGameParamDefaultBrainVerbValue>;
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) QuadrupedGameParamKeys {
inline constexpr char DefaultBrainVerb[] = "DefaultBrainVerb";
inline constexpr char IsEnableEscapeForceEndTime[] = "IsEnableEscapeForceEndTime";
inline constexpr char AfterEscapeForceEndState[] = "AfterEscapeForceEndState";
inline constexpr char ASPlayRateNormalGear1[] = "ASPlayRateNormalGear1";
inline constexpr char ASPlayRateNormalGear2[] = "ASPlayRateNormalGear2";
inline constexpr char ASPlayRateRiddenGear1[] = "ASPlayRateRiddenGear1";
inline constexpr char ASPlayRateRiddenGear2[] = "ASPlayRateRiddenGear2";
inline constexpr char ASPlayRateEscapeGear1[] = "ASPlayRateEscapeGear1";
inline constexpr char ASPlayRateEscapeGear2[] = "ASPlayRateEscapeGear2";
inline constexpr char ASPlayRateAttackGear1[] = "ASPlayRateAttackGear1";
inline constexpr char EnableMiasmaDamage[] = "EnableMiasmaDamage";
inline constexpr char InterruptLightChemicalCount[] = "InterruptLightChemicalCount";
inline constexpr char AwnRangeScaleWhenAttention[] = "AwnRangeScaleWhenAttention";
inline constexpr char IsOffRespawnFlag[] = "IsOffRespawnFlag";
inline constexpr char NMCharacterScaleForMoveToPlayer[] = "NMCharacterScaleForMoveToPlayer";
}  // namespace QuadrupedGameParamKeys

namespace __attribute__((visibility("hidden"))) QuadrupedGameParamDefaults {
extern const QuadrupedGameParamDefaultBrainVerbValue DefaultBrainVerb;
extern const bool IsEnableEscapeForceEndTime;  // retail default: true (@ 0x83f106bc)
extern const QuadrupedGameParamAfterEscapeForceEndStateValue AfterEscapeForceEndState;
extern const float ASPlayRateNormalGear1;  // retail default: 0.6f (@ 0x83f106c4)
extern const float ASPlayRateNormalGear2;  // retail default: 1.4f (@ 0x83f106c8)
extern const float ASPlayRateRiddenGear1;  // retail default: 0.6f (@ 0x83f106cc)
extern const float ASPlayRateRiddenGear2;  // retail default: 1.4f (@ 0x83f106d0)
extern const float ASPlayRateEscapeGear1;  // retail default: 1.75f (@ 0x83f106d4)
extern const float ASPlayRateEscapeGear2;  // retail default: 2.3f (@ 0x83f106d8)
extern const float ASPlayRateAttackGear1;  // retail default: 3.0f (@ 0x83f106dc)
extern const bool EnableMiasmaDamage;  // retail default: true (@ 0x83f106e0)
extern const float InterruptLightChemicalCount;  // retail default: 60.0f (@ 0x83f106e4)
extern const float AwnRangeScaleWhenAttention;  // retail default: 1.1f (@ 0x83f106e8)
extern const bool IsOffRespawnFlag;  // retail default: true (@ 0x83f106ec)
extern const float NMCharacterScaleForMoveToPlayer;  // retail default: 1.0f (@ 0x83f106f0)
}  // namespace QuadrupedGameParamDefaults

pp::VisitResult QuadrupedGameParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, QuadrupedGameParamKeys::Key, m##Key, &QuadrupedGameParam::m##Key##Override, \
                             Index, QuadrupedGameParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(QuadrupedGameParam, DefaultBrainVerb, 0);
    VISIT_FIELD(QuadrupedGameParam, IsEnableEscapeForceEndTime, 1);
    VISIT_FIELD(QuadrupedGameParam, AfterEscapeForceEndState, 2);
    VISIT_FIELD(QuadrupedGameParam, ASPlayRateNormalGear1, 3);
    VISIT_FIELD(QuadrupedGameParam, ASPlayRateNormalGear2, 4);
    VISIT_FIELD(QuadrupedGameParam, ASPlayRateRiddenGear1, 5);
    VISIT_FIELD(QuadrupedGameParam, ASPlayRateRiddenGear2, 6);
    VISIT_FIELD(QuadrupedGameParam, ASPlayRateEscapeGear1, 7);
    VISIT_FIELD(QuadrupedGameParam, ASPlayRateEscapeGear2, 8);
    VISIT_FIELD(QuadrupedGameParam, ASPlayRateAttackGear1, 9);
    VISIT_FIELD(QuadrupedGameParam, EnableMiasmaDamage, 10);
    VISIT_FIELD(QuadrupedGameParam, InterruptLightChemicalCount, 11);
    VISIT_FIELD(QuadrupedGameParam, AwnRangeScaleWhenAttention, 12);
    VISIT_FIELD(QuadrupedGameParam, IsOffRespawnFlag, 13);
    VISIT_FIELD(QuadrupedGameParam, NMCharacterScaleForMoveToPlayer, 14);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::animal
