#include "game/param/player/MirrorShieldParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::player::MirrorShieldParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::player {

namespace __attribute__((visibility("hidden"))) MirrorShieldParamKeys {
inline constexpr char AbsorbBeamPrepareTime[] = "AbsorbBeamPrepareTime";
inline constexpr char AbsorbBeamShootTime[] = "AbsorbBeamShootTime";
inline constexpr char AbsorbBeamShootReducingTime[] = "AbsorbBeamShootReducingTime";
inline constexpr char AbsorbBeamHitMaxPowerTime[] = "AbsorbBeamHitMaxPowerTime";
inline constexpr char AbsorbBeamHitReducingTime[] = "AbsorbBeamHitReducingTime";
}  // namespace MirrorShieldParamKeys

namespace __attribute__((visibility("hidden"))) MirrorShieldParamDefaults {
extern const float AbsorbBeamPrepareTime;  // retail default: 60.0f (@ 0x83f258dc)
extern const float AbsorbBeamShootTime;  // retail default: 600.0f (@ 0x83f258e0)
extern const float AbsorbBeamShootReducingTime;  // retail default: 30.0f (@ 0x83f258e4)
extern const float AbsorbBeamHitMaxPowerTime;  // retail default: 85.0f (@ 0x83f258e8)
extern const float AbsorbBeamHitReducingTime;  // retail default: 30.0f (@ 0x83f258ec)
}  // namespace MirrorShieldParamDefaults

pp::VisitResult MirrorShieldParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, MirrorShieldParamKeys::Key, m##Key, &MirrorShieldParam::m##Key##Override, \
                             Index, MirrorShieldParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MirrorShieldParam, AbsorbBeamPrepareTime, 0);
    VISIT_FIELD(MirrorShieldParam, AbsorbBeamShootTime, 1);
    VISIT_FIELD(MirrorShieldParam, AbsorbBeamShootReducingTime, 2);
    VISIT_FIELD(MirrorShieldParam, AbsorbBeamHitMaxPowerTime, 3);
    VISIT_FIELD(MirrorShieldParam, AbsorbBeamHitReducingTime, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::player
