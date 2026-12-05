#include "game/param/gamebalance/GameBalanceGlobalParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::gamebalance::GameBalanceGlobalParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::gamebalance {

namespace __attribute__((visibility("hidden"))) GameBalanceGlobalParamKeys {
inline constexpr char MaxNumAttackerCameraOutside[] = "MaxNumAttackerCameraOutside";
inline constexpr char MinAtkIntervalFramesOnForbid[] = "MinAtkIntervalFramesOnForbid";
inline constexpr char MinAtkIntervalFramesPlay[] = "MinAtkIntervalFramesPlay";
inline constexpr char FramesConsiderNotAttackedRecent[] = "FramesConsiderNotAttackedRecent";
inline constexpr char ForbidAfterCliffClimbedTime[] = "ForbidAfterCliffClimbedTime";
inline constexpr char MainEventGlobalIntarval[] = "MainEventGlobalIntarval";
}  // namespace GameBalanceGlobalParamKeys

namespace __attribute__((visibility("hidden"))) GameBalanceGlobalParamDefaults {
extern const int MaxNumAttackerCameraOutside;  // retail default: 0 (@ 0x83f21e80)
extern const float MinAtkIntervalFramesOnForbid;  // retail default: 30.0f (@ 0x83f21e84)
extern const float MinAtkIntervalFramesPlay;  // retail default: 5.0f (@ 0x83f21e88)
extern const float FramesConsiderNotAttackedRecent;  // retail default: 150.0f (@ 0x83f21e8c)
extern const float ForbidAfterCliffClimbedTime;  // retail default: 30.0f (@ 0x83f21e90)
extern const float MainEventGlobalIntarval;  // retail default: 120.0f (@ 0x83f21e94)
}  // namespace GameBalanceGlobalParamDefaults

pp::VisitResult GameBalanceGlobalParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, GameBalanceGlobalParamKeys::Key, m##Key, &GameBalanceGlobalParam::m##Key##Override, \
                             Index, GameBalanceGlobalParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GameBalanceGlobalParam, MaxNumAttackerCameraOutside, 0);
    VISIT_FIELD(GameBalanceGlobalParam, MinAtkIntervalFramesOnForbid, 1);
    VISIT_FIELD(GameBalanceGlobalParam, MinAtkIntervalFramesPlay, 2);
    VISIT_FIELD(GameBalanceGlobalParam, FramesConsiderNotAttackedRecent, 3);
    VISIT_FIELD(GameBalanceGlobalParam, ForbidAfterCliffClimbedTime, 5);
    VISIT_FIELD(GameBalanceGlobalParam, MainEventGlobalIntarval, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gamebalance
