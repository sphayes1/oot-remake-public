#include "game/param/npc/GambleRaceOpponentControlGearParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::npc::GambleRaceOpponentControlGearParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) GambleRaceOpponentControlGearParamKeys {
inline constexpr char ConditionGameDataPath[] = "ConditionGameDataPath";
inline constexpr char StartAccelDistance[] = "StartAccelDistance";
inline constexpr char EndAccelDistance[] = "EndAccelDistance";
inline constexpr char MaxRandomEndAccelDistance[] = "MaxRandomEndAccelDistance";
inline constexpr char MinKeepAccelTime[] = "MinKeepAccelTime";
inline constexpr char MaxKeepAccelTime[] = "MaxKeepAccelTime";
inline constexpr char AccelCooldownTime[] = "AccelCooldownTime";
inline constexpr char ForbidAccelTimeFromStart[] = "ForbidAccelTimeFromStart";
}  // namespace GambleRaceOpponentControlGearParamKeys

namespace __attribute__((visibility("hidden"))) GambleRaceOpponentControlGearParamDefaults {
extern const sead::SafeString ConditionGameDataPath;
extern const float StartAccelDistance;  // retail default: 3.0f (@ 0x83f1fb48)
extern const float EndAccelDistance;  // retail default: 15.0f (@ 0x83f1fb4c)
extern const float MaxRandomEndAccelDistance;  // retail default: 2.0f (@ 0x83f1fb50)
extern const float MinKeepAccelTime;  // retail default: 120.0f (@ 0x83f1fb54)
extern const float MaxKeepAccelTime;  // retail default: 1200.0f (@ 0x83f1fb58)
extern const float AccelCooldownTime;  // retail default: 60.0f (@ 0x83f1fb5c)
extern const float ForbidAccelTimeFromStart;  // retail default: 0.0f (@ 0x83f1fb60)
}  // namespace GambleRaceOpponentControlGearParamDefaults

pp::VisitResult GambleRaceOpponentControlGearParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, GambleRaceOpponentControlGearParamKeys::Key, m##Key, &GambleRaceOpponentControlGearParam::m##Key##Override, \
                             Index, GambleRaceOpponentControlGearParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GambleRaceOpponentControlGearParam, ConditionGameDataPath, 0);
    VISIT_FIELD(GambleRaceOpponentControlGearParam, StartAccelDistance, 1);
    VISIT_FIELD(GambleRaceOpponentControlGearParam, EndAccelDistance, 2);
    VISIT_FIELD(GambleRaceOpponentControlGearParam, MaxRandomEndAccelDistance, 3);
    VISIT_FIELD(GambleRaceOpponentControlGearParam, MinKeepAccelTime, 4);
    VISIT_FIELD(GambleRaceOpponentControlGearParam, MaxKeepAccelTime, 5);
    VISIT_FIELD(GambleRaceOpponentControlGearParam, AccelCooldownTime, 6);
    VISIT_FIELD(GambleRaceOpponentControlGearParam, ForbidAccelTimeFromStart, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
