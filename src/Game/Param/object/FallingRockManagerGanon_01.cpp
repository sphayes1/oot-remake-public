#include "game/param/object/FallingRockManagerGanon_01.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::FallingRockManagerGanon_01> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::FallingRockManagerGanon_01>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) FallingRockManagerGanon_01Keys {
inline constexpr char RockLifeTime[] = "RockLifeTime";
inline constexpr char FallIntervalFrame[] = "FallIntervalFrame";
inline constexpr char FallRangeXZ[] = "FallRangeXZ";
inline constexpr char FallingHeight[] = "FallingHeight";
inline constexpr char PathCheckHeightMin[] = "PathCheckHeightMin";
inline constexpr char PathCheckHeightMax[] = "PathCheckHeightMax";
inline constexpr char FallIntervalFrame_InRoom[] = "FallIntervalFrame_InRoom";
inline constexpr char FallRangeXZ_InRoom[] = "FallRangeXZ_InRoom";
inline constexpr char FallingMinHeight_InRoom[] = "FallingMinHeight_InRoom";
inline constexpr char FallingMaxHeight_InRoom[] = "FallingMaxHeight_InRoom";
inline constexpr char PathCheckHeightMin_InRoom[] = "PathCheckHeightMin_InRoom";
inline constexpr char PathCheckHeightMax_InRoom[] = "PathCheckHeightMax_InRoom";
inline constexpr char IsEnableDebugDraw[] = "IsEnableDebugDraw";
inline constexpr char RockScale_Small[] = "RockScale_Small";
inline constexpr char RockScale_Medium[] = "RockScale_Medium";
inline constexpr char RockScale_Large[] = "RockScale_Large";
inline constexpr char RockSelectWeight_Small[] = "RockSelectWeight_Small";
inline constexpr char RockSelectWeight_Medium[] = "RockSelectWeight_Medium";
inline constexpr char RockSelectWeight_Large[] = "RockSelectWeight_Large";
inline constexpr char RockFallSpeed_Small[] = "RockFallSpeed_Small";
inline constexpr char RockFallSpeed_Medium[] = "RockFallSpeed_Medium";
inline constexpr char RockFallSpeed_Large[] = "RockFallSpeed_Large";
}  // namespace FallingRockManagerGanon_01Keys

namespace __attribute__((visibility("hidden"))) FallingRockManagerGanon_01Defaults {
extern const float RockLifeTime;  // retail default: 180.0f (@ 0x83f24f90)
extern const float FallIntervalFrame;  // retail default: 2.0f (@ 0x83f24f94)
extern const float FallRangeXZ;  // retail default: 30.0f (@ 0x83f24f98)
extern const float FallingHeight;  // retail default: 30.0f (@ 0x83f24f9c)
extern const float PathCheckHeightMin;  // retail default: -5.0f (@ 0x83f24fa0)
extern const float PathCheckHeightMax;  // retail default: 5.0f (@ 0x83f24fa4)
extern const float FallIntervalFrame_InRoom;  // retail default: 5.0f (@ 0x83f24fa8)
extern const float FallRangeXZ_InRoom;  // retail default: 10.0f (@ 0x83f24fac)
extern const float FallingMinHeight_InRoom;  // retail default: 5.0f (@ 0x83f24fb0)
extern const float FallingMaxHeight_InRoom;  // retail default: 20.0f (@ 0x83f24fb4)
extern const float PathCheckHeightMin_InRoom;  // retail default: 4.0f (@ 0x83f24fb8)
extern const float PathCheckHeightMax_InRoom;  // retail default: -1.0f (@ 0x83f24fbc)
extern const bool IsEnableDebugDraw;  // retail default: false (@ 0x83f24fc0)
extern const float RockScale_Small;  // retail default: 0.7f (@ 0x83f24fc4)
extern const float RockScale_Medium;  // retail default: 1.0f (@ 0x83f24fc8)
extern const float RockScale_Large;  // retail default: 1.1f (@ 0x83f24fcc)
extern const float RockSelectWeight_Small;  // retail default: 1.0f (@ 0x83f24fd0)
extern const float RockSelectWeight_Medium;  // retail default: 2.0f (@ 0x83f24fd4)
extern const float RockSelectWeight_Large;  // retail default: 0.5f (@ 0x83f24fd8)
extern const float RockFallSpeed_Small;  // retail default: 23.0f (@ 0x83f24fdc)
extern const float RockFallSpeed_Medium;  // retail default: 20.0f (@ 0x83f24fe0)
extern const float RockFallSpeed_Large;  // retail default: 15.0f (@ 0x83f24fe4)
}  // namespace FallingRockManagerGanon_01Defaults

pp::VisitResult FallingRockManagerGanon_01::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, FallingRockManagerGanon_01Keys::Key, m##Key, &FallingRockManagerGanon_01::m##Key##Override, \
                             Index, FallingRockManagerGanon_01Defaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FallingRockManagerGanon_01, RockLifeTime, 0);
    VISIT_FIELD(FallingRockManagerGanon_01, FallIntervalFrame, 1);
    VISIT_FIELD(FallingRockManagerGanon_01, FallRangeXZ, 2);
    VISIT_FIELD(FallingRockManagerGanon_01, FallingHeight, 3);
    VISIT_FIELD(FallingRockManagerGanon_01, PathCheckHeightMin, 4);
    VISIT_FIELD(FallingRockManagerGanon_01, PathCheckHeightMax, 5);
    VISIT_FIELD(FallingRockManagerGanon_01, FallIntervalFrame_InRoom, 6);
    VISIT_FIELD(FallingRockManagerGanon_01, FallRangeXZ_InRoom, 7);
    VISIT_FIELD(FallingRockManagerGanon_01, FallingMinHeight_InRoom, 8);
    VISIT_FIELD(FallingRockManagerGanon_01, FallingMaxHeight_InRoom, 9);
    VISIT_FIELD(FallingRockManagerGanon_01, PathCheckHeightMin_InRoom, 10);
    VISIT_FIELD(FallingRockManagerGanon_01, PathCheckHeightMax_InRoom, 11);
    VISIT_FIELD(FallingRockManagerGanon_01, IsEnableDebugDraw, 12);
    VISIT_FIELD(FallingRockManagerGanon_01, RockScale_Small, 13);
    VISIT_FIELD(FallingRockManagerGanon_01, RockScale_Medium, 14);
    VISIT_FIELD(FallingRockManagerGanon_01, RockScale_Large, 15);
    VISIT_FIELD(FallingRockManagerGanon_01, RockSelectWeight_Small, 16);
    VISIT_FIELD(FallingRockManagerGanon_01, RockSelectWeight_Medium, 17);
    VISIT_FIELD(FallingRockManagerGanon_01, RockSelectWeight_Large, 18);
    VISIT_FIELD(FallingRockManagerGanon_01, RockFallSpeed_Small, 19);
    VISIT_FIELD(FallingRockManagerGanon_01, RockFallSpeed_Medium, 20);
    VISIT_FIELD(FallingRockManagerGanon_01, RockFallSpeed_Large, 21);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
