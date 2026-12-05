#include "game/param/fish/FishSituationParamBattleMissFinishTime.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::fish::FishSituationParamBattleMissFinishTime> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::fish {

namespace __attribute__((visibility("hidden"))) FishSituationParamBattleMissFinishTimeKeys {
inline constexpr char MissFinishTimeApproachRatio[] = "MissFinishTimeApproachRatio";
inline constexpr char MissFinishTimeNormal[] = "MissFinishTimeNormal";
inline constexpr char MissFinishTimeSuccessDirStick[] = "MissFinishTimeSuccessDirStick";
inline constexpr char MissFinishTimeNegativeDirSitck[] = "MissFinishTimeNegativeDirSitck";
inline constexpr char MissFinishTimeOnlyMovingReel[] = "MissFinishTimeOnlyMovingReel";
inline constexpr char MissFinishTimeNotMoving[] = "MissFinishTimeNotMoving";
}  // namespace FishSituationParamBattleMissFinishTimeKeys

namespace __attribute__((visibility("hidden"))) FishSituationParamBattleMissFinishTimeDefaults {
extern const float MissFinishTimeApproachRatio;  // retail default: 0.12f (@ 0x83f1eb70)
extern const float MissFinishTimeNormal;  // retail default: 180.0f (@ 0x83f1eb74)
extern const float MissFinishTimeSuccessDirStick;  // retail default: 210.0f (@ 0x83f1eb78)
extern const float MissFinishTimeNegativeDirSitck;  // retail default: 4.0f (@ 0x83f1eb7c)
extern const float MissFinishTimeOnlyMovingReel;  // retail default: 4.0f (@ 0x83f1eb80)
extern const float MissFinishTimeNotMoving;  // retail default: 4.0f (@ 0x83f1eb84)
}  // namespace FishSituationParamBattleMissFinishTimeDefaults

pp::VisitResult FishSituationParamBattleMissFinishTime::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, FishSituationParamBattleMissFinishTimeKeys::Key, m##Key, &FishSituationParamBattleMissFinishTime::m##Key##Override, \
                             Index, FishSituationParamBattleMissFinishTimeDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FishSituationParamBattleMissFinishTime, MissFinishTimeApproachRatio, 0);
    VISIT_FIELD(FishSituationParamBattleMissFinishTime, MissFinishTimeNormal, 1);
    VISIT_FIELD(FishSituationParamBattleMissFinishTime, MissFinishTimeSuccessDirStick, 2);
    VISIT_FIELD(FishSituationParamBattleMissFinishTime, MissFinishTimeNegativeDirSitck, 3);
    VISIT_FIELD(FishSituationParamBattleMissFinishTime, MissFinishTimeOnlyMovingReel, 4);
    VISIT_FIELD(FishSituationParamBattleMissFinishTime, MissFinishTimeNotMoving, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::fish
