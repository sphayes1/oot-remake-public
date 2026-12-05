#include "game/param/animal/DogParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::animal::DogParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<unsigned long long>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) DogParamKeys {
inline constexpr char GameData_EnableChangeGoBackHome[] = "GameData_EnableChangeGoBackHome";
inline constexpr char ForbidFollowPlayerGameData[] = "ForbidFollowPlayerGameData";
inline constexpr char IgnoreFollowPlayerGameData[] = "IgnoreFollowPlayerGameData";
inline constexpr char FollowEventName[] = "FollowEventName";
}  // namespace DogParamKeys

namespace __attribute__((visibility("hidden"))) DogParamDefaults {
extern const unsigned long long GameData_EnableChangeGoBackHome;
extern const sead::SafeString ForbidFollowPlayerGameData;
extern const sead::SafeString IgnoreFollowPlayerGameData;
extern const sead::SafeString FollowEventName;
}  // namespace DogParamDefaults

pp::VisitResult DogParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DogParamKeys::Key, m##Key, &DogParam::m##Key##Override, \
                             Index, DogParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DogParam, GameData_EnableChangeGoBackHome, 0);
    VISIT_FIELD(DogParam, ForbidFollowPlayerGameData, 1);
    VISIT_FIELD(DogParam, IgnoreFollowPlayerGameData, 2);
    VISIT_FIELD(DogParam, FollowEventName, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::animal
