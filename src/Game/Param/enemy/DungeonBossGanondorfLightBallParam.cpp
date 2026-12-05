#include "game/param/enemy/DungeonBossGanondorfLightBallParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossGanondorfLightBallParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossGanondorfLightBallParamKeys {
inline constexpr char AssumptioinSleepRange[] = "AssumptioinSleepRange";
inline constexpr char ReflectGanondorfEmitElinkKey[] = "ReflectGanondorfEmitElinkKey";
inline constexpr char ReflectLinkEmitElinkKey[] = "ReflectLinkEmitElinkKey";
inline constexpr char GraceStartRange[] = "GraceStartRange";
inline constexpr char GraceStartAngle[] = "GraceStartAngle";
inline constexpr char GraceMoveSpeed[] = "GraceMoveSpeed";
inline constexpr char GraceSpeedApproachRate[] = "GraceSpeedApproachRate";
inline constexpr char RangeGraceStartRange[] = "RangeGraceStartRange";
inline constexpr char RangeGraceStartAngle[] = "RangeGraceStartAngle";
inline constexpr char RangeGraceAtRangeRate[] = "RangeGraceAtRangeRate";
inline constexpr char GraceStartElevationAngle[] = "GraceStartElevationAngle";
}  // namespace DungeonBossGanondorfLightBallParamKeys

namespace __attribute__((visibility("hidden"))) DungeonBossGanondorfLightBallParamDefaults {
extern const float AssumptioinSleepRange;  // retail default: 16.0f (@ 0x83f1e020)
extern const sead::SafeString ReflectGanondorfEmitElinkKey;
extern const sead::SafeString ReflectLinkEmitElinkKey;
extern const float GraceStartRange;  // retail default: 5.0f (@ 0x83f1e024)
extern const float GraceStartAngle;  // retail default: 15.0f (@ 0x83f1e028)
extern const float GraceMoveSpeed;  // retail default: 2.0f (@ 0x83f1e02c)
extern const float GraceSpeedApproachRate;  // retail default: 0.1f (@ 0x83f1e030)
extern const float RangeGraceStartRange;  // retail default: 0.0f (@ 0x83f1e034)
extern const float RangeGraceStartAngle;  // retail default: 0.0f (@ 0x83f1e038)
extern const float RangeGraceAtRangeRate;  // retail default: 0.5f (@ 0x83f1e03c)
extern const float GraceStartElevationAngle;  // retail default: 40.0f (@ 0x83f1e040)
}  // namespace DungeonBossGanondorfLightBallParamDefaults

pp::VisitResult DungeonBossGanondorfLightBallParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, DungeonBossGanondorfLightBallParamKeys::Key, m##Key, &DungeonBossGanondorfLightBallParam::m##Key##Override, \
                             Index, DungeonBossGanondorfLightBallParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DungeonBossGanondorfLightBallParam, AssumptioinSleepRange, 0);
    VISIT_FIELD(DungeonBossGanondorfLightBallParam, ReflectGanondorfEmitElinkKey, 1);
    VISIT_FIELD(DungeonBossGanondorfLightBallParam, ReflectLinkEmitElinkKey, 2);
    VISIT_FIELD(DungeonBossGanondorfLightBallParam, GraceStartRange, 3);
    VISIT_FIELD(DungeonBossGanondorfLightBallParam, GraceStartAngle, 4);
    VISIT_FIELD(DungeonBossGanondorfLightBallParam, GraceMoveSpeed, 5);
    VISIT_FIELD(DungeonBossGanondorfLightBallParam, GraceSpeedApproachRate, 6);
    VISIT_FIELD(DungeonBossGanondorfLightBallParam, RangeGraceStartRange, 7);
    VISIT_FIELD(DungeonBossGanondorfLightBallParam, RangeGraceStartAngle, 8);
    VISIT_FIELD(DungeonBossGanondorfLightBallParam, RangeGraceAtRangeRate, 9);
    VISIT_FIELD(DungeonBossGanondorfLightBallParam, GraceStartElevationAngle, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult DungeonBossGanondorfLightBallParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(DungeonBossGanondorfLightBallParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(AssumptioinSleepRange);
    VISIT_VALUE(ReflectGanondorfEmitElinkKey);
    VISIT_VALUE(ReflectLinkEmitElinkKey);
    VISIT_VALUE(GraceStartRange);
    VISIT_VALUE(GraceStartAngle);
    VISIT_VALUE(GraceMoveSpeed);
    VISIT_VALUE(GraceSpeedApproachRate);
    VISIT_VALUE(RangeGraceStartRange);
    VISIT_VALUE(RangeGraceStartAngle);
    VISIT_VALUE(RangeGraceAtRangeRate);
    VISIT_VALUE(GraceStartElevationAngle);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
