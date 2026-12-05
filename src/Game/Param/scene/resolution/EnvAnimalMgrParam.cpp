#include "game/param/scene/EnvAnimalMgrParam.h"

namespace pp {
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

pp::VisitResult EnvAnimalMgrParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EnvAnimalMgrParamKeys::IsSpawnIdleKokiriInsect, getIsSpawnIdleKokiriInsect()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvAnimalMgrParamKeys::IdleKokiriInsectSpawnWaitTime, getIdleKokiriInsectSpawnWaitTime())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EnvAnimalMgrParamKeys::IdleKokiriInsectActor, getIdleKokiriInsectActor()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
