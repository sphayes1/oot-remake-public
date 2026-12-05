#include "game/param/enemy/AnubisParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::AnubisParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::AnubisParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) AnubisParamKeys {
inline constexpr char MoveTargetPosChaseRatePerFrame[] = "MoveTargetPosChaseRatePerFrame";
inline constexpr char MaxMoveSpeedMps[] = "MaxMoveSpeedMps";
inline constexpr char MaxRotateSpeedToTargetAps[] = "MaxRotateSpeedToTargetAps";
inline constexpr char MagicFieldSpeedMps[] = "MagicFieldSpeedMps";
inline constexpr char MagicFieldAttackPosRate[] = "MagicFieldAttackPosRate";
inline constexpr char FadeOutFrameIntoWall[] = "FadeOutFrameIntoWall";
inline constexpr char FadeInFrameOutFromWall[] = "FadeInFrameOutFromWall";
inline constexpr char RotateApproachRate[] = "RotateApproachRate";
inline constexpr char MoveFirePosChaseRatePerFrame[] = "MoveFirePosChaseRatePerFrame";
inline constexpr char MaxMoveSpeedToFireMps[] = "MaxMoveSpeedToFireMps";
inline constexpr char ReachedFireDistanceXZ[] = "ReachedFireDistanceXZ";
}  // namespace AnubisParamKeys

namespace __attribute__((visibility("hidden"))) AnubisParamDefaults {
extern const float MoveTargetPosChaseRatePerFrame;  // retail default: 0.1f (@ 0x83f22230)
extern const float MaxMoveSpeedMps;  // retail default: 4.0f (@ 0x83f22234)
extern const float MaxRotateSpeedToTargetAps;  // retail default: 250.0f (@ 0x83f22238)
extern const float MagicFieldSpeedMps;  // retail default: 10.0f (@ 0x83f2223c)
extern const float MagicFieldAttackPosRate;  // retail default: 0.5f (@ 0x83f22240)
extern const int FadeOutFrameIntoWall;  // retail default: 30 (@ 0x83f22244)
extern const int FadeInFrameOutFromWall;  // retail default: 30 (@ 0x83f22248)
extern const float RotateApproachRate;  // retail default: 0.16f (@ 0x83f2224c)
extern const float MoveFirePosChaseRatePerFrame;  // retail default: 0.1f (@ 0x83f22250)
extern const float MaxMoveSpeedToFireMps;  // retail default: 10.0f (@ 0x83f22254)
extern const float ReachedFireDistanceXZ;  // retail default: 0.5f (@ 0x83f22258)
}  // namespace AnubisParamDefaults

pp::VisitResult AnubisParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, AnubisParamKeys::Key, m##Key, &AnubisParam::m##Key##Override, \
                             Index, AnubisParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AnubisParam, MoveTargetPosChaseRatePerFrame, 0);
    VISIT_FIELD(AnubisParam, MaxMoveSpeedMps, 1);
    VISIT_FIELD(AnubisParam, MaxRotateSpeedToTargetAps, 2);
    VISIT_FIELD(AnubisParam, MagicFieldSpeedMps, 3);
    VISIT_FIELD(AnubisParam, MagicFieldAttackPosRate, 4);
    VISIT_FIELD(AnubisParam, FadeOutFrameIntoWall, 5);
    VISIT_FIELD(AnubisParam, FadeInFrameOutFromWall, 6);
    VISIT_FIELD(AnubisParam, RotateApproachRate, 7);
    VISIT_FIELD(AnubisParam, MoveFirePosChaseRatePerFrame, 8);
    VISIT_FIELD(AnubisParam, MaxMoveSpeedToFireMps, 9);
    VISIT_FIELD(AnubisParam, ReachedFireDistanceXZ, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
