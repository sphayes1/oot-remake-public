#include "game/param/enemy/MoblinClubParam.h"
#include "pp/ppFieldRegistration.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::MoblinClubParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Angle>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) MoblinClubParamKeys {
inline constexpr char WaitTimeAfterAttack[] = "WaitTimeAfterAttack";
inline constexpr char BulletSpeed[] = "BulletSpeed";
inline constexpr char GuardAngle[] = "GuardAngle";
inline constexpr char LostTargetAngle[] = "LostTargetAngle";
inline constexpr char BulletHitDifferentlyDist[] = "BulletHitDifferentlyDist";
}  // namespace MoblinClubParamKeys

namespace __attribute__((visibility("hidden"))) MoblinClubParamDefaults {
extern const float WaitTimeAfterAttack;  // retail default: 0.0f (@ 0x83f23720)
extern const float BulletSpeed;  // retail default: 0.0f (@ 0x83f23724)
extern const pp::Angle GuardAngle;
extern const pp::Angle LostTargetAngle;
extern const float BulletHitDifferentlyDist;  // retail default: 0.0f (@ 0x83f23730)
}  // namespace MoblinClubParamDefaults

pp::VisitResult MoblinClubParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitFieldRegistration<Owner, (Index == 0)>(visitor, this, MoblinClubParamKeys::Key, m##Key, &MoblinClubParam::m##Key##Override, \
                             Index, MoblinClubParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MoblinClubParam, WaitTimeAfterAttack, 0);
    VISIT_FIELD(MoblinClubParam, BulletSpeed, 1);
    VISIT_FIELD(MoblinClubParam, GuardAngle, 2);
    VISIT_FIELD(MoblinClubParam, LostTargetAngle, 3);
    VISIT_FIELD(MoblinClubParam, BulletHitDifferentlyDist, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
