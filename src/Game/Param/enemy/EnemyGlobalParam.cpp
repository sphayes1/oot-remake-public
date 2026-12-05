#include "game/param/enemy/EnemyGlobalParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::EnemyGlobalParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) EnemyGlobalParamKeys {
inline constexpr char DeathExtendDownTimeSmall[] = "DeathExtendDownTimeSmall";
inline constexpr char DeathExtendDownTimeMiddle[] = "DeathExtendDownTimeMiddle";
inline constexpr char DeathExtendDownTimeLarge[] = "DeathExtendDownTimeLarge";
inline constexpr char PetrifiedTimeSmall[] = "PetrifiedTimeSmall";
inline constexpr char PetrifiedTimeMiddle[] = "PetrifiedTimeMiddle";
inline constexpr char PetrifiedTimeLarge[] = "PetrifiedTimeLarge";
}  // namespace EnemyGlobalParamKeys

namespace __attribute__((visibility("hidden"))) EnemyGlobalParamDefaults {
extern const float DeathExtendDownTimeSmall;  // retail default: 10.0f (@ 0x83f23118)
extern const float DeathExtendDownTimeMiddle;  // retail default: 15.0f (@ 0x83f2311c)
extern const float DeathExtendDownTimeLarge;  // retail default: 20.0f (@ 0x83f23120)
extern const float PetrifiedTimeSmall;  // retail default: 30.0f (@ 0x83f23124)
extern const float PetrifiedTimeMiddle;  // retail default: 60.0f (@ 0x83f23128)
extern const float PetrifiedTimeLarge;  // retail default: 90.0f (@ 0x83f2312c)
}  // namespace EnemyGlobalParamDefaults

pp::VisitResult EnemyGlobalParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EnemyGlobalParamKeys::Key, m##Key, &EnemyGlobalParam::m##Key##Override, \
                             Index, EnemyGlobalParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnemyGlobalParam, DeathExtendDownTimeSmall, 0);
    VISIT_FIELD(EnemyGlobalParam, DeathExtendDownTimeMiddle, 1);
    VISIT_FIELD(EnemyGlobalParam, DeathExtendDownTimeLarge, 2);
    VISIT_FIELD(EnemyGlobalParam, PetrifiedTimeSmall, 3);
    VISIT_FIELD(EnemyGlobalParam, PetrifiedTimeMiddle, 4);
    VISIT_FIELD(EnemyGlobalParam, PetrifiedTimeLarge, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
