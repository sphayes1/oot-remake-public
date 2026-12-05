#include "game/param/object/FallingRockManager_05.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::FallingRockManager_05> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::FallingRockManager_05>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) FallingRockManager_05Keys {
inline constexpr char TargetHeight[] = "TargetHeight";
inline constexpr char TargetMinDistance[] = "TargetMinDistance";
inline constexpr char TargetMaxDistance[] = "TargetMaxDistance";
inline constexpr char FallRangeXZAngle[] = "FallRangeXZAngle";
inline constexpr char ExclusionXZAngle[] = "ExclusionXZAngle";
inline constexpr char RockMoveMinTime[] = "RockMoveMinTime";
inline constexpr char RockMoveMaxTime[] = "RockMoveMaxTime";
inline constexpr char FallIntervalFrame[] = "FallIntervalFrame";
inline constexpr char LaunchXZRange[] = "LaunchXZRange";
inline constexpr char FallIntervalFrame_Other[] = "FallIntervalFrame_Other";
inline constexpr char ExclusionXZAngle_Other[] = "ExclusionXZAngle_Other";
}  // namespace FallingRockManager_05Keys

namespace __attribute__((visibility("hidden"))) FallingRockManager_05Defaults {
extern const float TargetHeight;  // retail default: 10.0f (@ 0x83f25078)
extern const float TargetMinDistance;  // retail default: 20.0f (@ 0x83f2507c)
extern const float TargetMaxDistance;  // retail default: 30.0f (@ 0x83f25080)
extern const float FallRangeXZAngle;  // retail default: 90.0f (@ 0x83f25084)
extern const float ExclusionXZAngle;  // retail default: 0.0f (@ 0x83f25088)
extern const float RockMoveMinTime;  // retail default: 3.0f (@ 0x83f2508c)
extern const float RockMoveMaxTime;  // retail default: 4.0f (@ 0x83f25090)
extern const float FallIntervalFrame;  // retail default: 1.0f (@ 0x83f25094)
extern const float LaunchXZRange;  // retail default: 1.0f (@ 0x83f25098)
extern const float FallIntervalFrame_Other;  // retail default: 0.0f (@ 0x83f2509c)
extern const float ExclusionXZAngle_Other;  // retail default: 0.0f (@ 0x83f250a0)
}  // namespace FallingRockManager_05Defaults

pp::VisitResult FallingRockManager_05::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, FallingRockManager_05Keys::Key, m##Key, &FallingRockManager_05::m##Key##Override, \
                             Index, FallingRockManager_05Defaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FallingRockManager_05, TargetHeight, 0);
    VISIT_FIELD(FallingRockManager_05, TargetMinDistance, 1);
    VISIT_FIELD(FallingRockManager_05, TargetMaxDistance, 2);
    VISIT_FIELD(FallingRockManager_05, FallRangeXZAngle, 3);
    VISIT_FIELD(FallingRockManager_05, ExclusionXZAngle, 4);
    VISIT_FIELD(FallingRockManager_05, RockMoveMinTime, 5);
    VISIT_FIELD(FallingRockManager_05, RockMoveMaxTime, 6);
    VISIT_FIELD(FallingRockManager_05, FallIntervalFrame, 7);
    VISIT_FIELD(FallingRockManager_05, LaunchXZRange, 8);
    VISIT_FIELD(FallingRockManager_05, FallIntervalFrame_Other, 9);
    VISIT_FIELD(FallingRockManager_05, ExclusionXZAngle_Other, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
