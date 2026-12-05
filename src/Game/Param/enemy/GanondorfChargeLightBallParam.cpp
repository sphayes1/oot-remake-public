#include "game/param/enemy/GanondorfChargeLightBallParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::GanondorfChargeLightBallParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) GanondorfChargeLightBallParamKeys {
inline constexpr char FollowMoveFrame[] = "FollowMoveFrame";
inline constexpr char PreRushSignMoveFrame[] = "PreRushSignMoveFrame";
inline constexpr char PreRushSignMoveMaxSpeed[] = "PreRushSignMoveMaxSpeed";
inline constexpr char PreRushSignFrame[] = "PreRushSignFrame";
inline constexpr char RushMoveSpeed[] = "RushMoveSpeed";
inline constexpr char ReflectSpeedSuccess[] = "ReflectSpeedSuccess";
inline constexpr char ReflectSpeedFail[] = "ReflectSpeedFail";
}  // namespace GanondorfChargeLightBallParamKeys

namespace __attribute__((visibility("hidden"))) GanondorfChargeLightBallParamDefaults {
extern const float FollowMoveFrame;  // retail default: 120.0f (@ 0x83f1e294)
extern const float PreRushSignMoveFrame;  // retail default: 120.0f (@ 0x83f1e298)
extern const float PreRushSignMoveMaxSpeed;  // retail default: 1.0f (@ 0x83f1e29c)
extern const float PreRushSignFrame;  // retail default: 60.0f (@ 0x83f1e2a0)
extern const float RushMoveSpeed;  // retail default: 8.0f (@ 0x83f1e2a4)
extern const float ReflectSpeedSuccess;  // retail default: 12.0f (@ 0x83f1e2a8)
extern const float ReflectSpeedFail;  // retail default: 5.0f (@ 0x83f1e2ac)
}  // namespace GanondorfChargeLightBallParamDefaults

pp::VisitResult GanondorfChargeLightBallParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, GanondorfChargeLightBallParamKeys::Key, m##Key, &GanondorfChargeLightBallParam::m##Key##Override, \
                             Index, GanondorfChargeLightBallParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GanondorfChargeLightBallParam, FollowMoveFrame, 0);
    VISIT_FIELD(GanondorfChargeLightBallParam, PreRushSignMoveFrame, 1);
    VISIT_FIELD(GanondorfChargeLightBallParam, PreRushSignMoveMaxSpeed, 2);
    VISIT_FIELD(GanondorfChargeLightBallParam, PreRushSignFrame, 3);
    VISIT_FIELD(GanondorfChargeLightBallParam, RushMoveSpeed, 4);
    VISIT_FIELD(GanondorfChargeLightBallParam, ReflectSpeedSuccess, 6);
    VISIT_FIELD(GanondorfChargeLightBallParam, ReflectSpeedFail, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
