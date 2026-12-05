#include "game/param/scene/EnvAnimalMgrParam.h"

namespace pp {
template <> struct ParamParent<game::scene::EnvAnimalMgrParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) EnvAnimalMgrParamKeys {
inline constexpr char IsSpawnIdleKokiriInsect[] = "IsSpawnIdleKokiriInsect";
inline constexpr char IdleKokiriInsectSpawnWaitTime[] = "IdleKokiriInsectSpawnWaitTime";
inline constexpr char IdleKokiriInsectActor[] = "IdleKokiriInsectActor";
}  // namespace EnvAnimalMgrParamKeys

namespace __attribute__((visibility("hidden"))) EnvAnimalMgrParamDefaults {
extern const bool IsSpawnIdleKokiriInsect;  // retail default: false (@ 0x83f2d370)
extern const int IdleKokiriInsectSpawnWaitTime;  // retail default: 0 (@ 0x83f2d374)
extern const sead::SafeString IdleKokiriInsectActor;
}  // namespace EnvAnimalMgrParamDefaults

pp::VisitResult EnvAnimalMgrParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, EnvAnimalMgrParamKeys::Key, m##Key, &EnvAnimalMgrParam::m##Key##Override, \
                             Index, EnvAnimalMgrParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnvAnimalMgrParam, IsSpawnIdleKokiriInsect, 0);
    VISIT_FIELD(EnvAnimalMgrParam, IdleKokiriInsectSpawnWaitTime, 1);
    VISIT_FIELD(EnvAnimalMgrParam, IdleKokiriInsectActor, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
