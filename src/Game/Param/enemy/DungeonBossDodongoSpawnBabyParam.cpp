#include "game/param/enemy/DungeonBossDodongoSpawnBabyParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossDodongoSpawnBabyParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossDodongoSpawnBabyParamKeys {
inline constexpr char HPRate[] = "HPRate";
inline constexpr char VacuumSpawnNum[] = "VacuumSpawnNum";
inline constexpr char RollingAfterSpawnNum[] = "RollingAfterSpawnNum";
inline constexpr char RollingHitWallSpawnNum[] = "RollingHitWallSpawnNum";
inline constexpr char RollingHitWallSafeAreaSpawnNum[] = "RollingHitWallSafeAreaSpawnNum";
}  // namespace DungeonBossDodongoSpawnBabyParamKeys

namespace __attribute__((visibility("hidden"))) DungeonBossDodongoSpawnBabyParamDefaults {
extern const float HPRate;  // retail default: 0.0f (@ 0x83f22d54)
extern const int VacuumSpawnNum;  // retail default: 0 (@ 0x83f22d58)
extern const int RollingAfterSpawnNum;  // retail default: 0 (@ 0x83f22d5c)
extern const int RollingHitWallSpawnNum;  // retail default: 0 (@ 0x83f22d60)
extern const int RollingHitWallSafeAreaSpawnNum;  // retail default: 0 (@ 0x83f22d64)
}  // namespace DungeonBossDodongoSpawnBabyParamDefaults

pp::VisitResult DungeonBossDodongoSpawnBabyParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DungeonBossDodongoSpawnBabyParamKeys::Key, m##Key, &DungeonBossDodongoSpawnBabyParam::m##Key##Override, \
                             Index, DungeonBossDodongoSpawnBabyParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DungeonBossDodongoSpawnBabyParam, HPRate, 0);
    VISIT_FIELD(DungeonBossDodongoSpawnBabyParam, VacuumSpawnNum, 1);
    VISIT_FIELD(DungeonBossDodongoSpawnBabyParam, RollingAfterSpawnNum, 2);
    VISIT_FIELD(DungeonBossDodongoSpawnBabyParam, RollingHitWallSpawnNum, 3);
    VISIT_FIELD(DungeonBossDodongoSpawnBabyParam, RollingHitWallSafeAreaSpawnNum, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
