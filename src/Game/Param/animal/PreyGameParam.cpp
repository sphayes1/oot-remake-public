#include "game/param/animal/PreyGameParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::animal::PreyGameParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) PreyGameParamKeys {
inline constexpr char EatActorFindRadius[] = "EatActorFindRadius";
inline constexpr char EatActorFindRotDegree[] = "EatActorFindRotDegree";
inline constexpr char IsEnableGroupEscape[] = "IsEnableGroupEscape";
}  // namespace PreyGameParamKeys

namespace __attribute__((visibility("hidden"))) PreyGameParamDefaults {
extern const float EatActorFindRadius;  // retail default: 50.0f (@ 0x83f21fec)
extern const float EatActorFindRotDegree;  // retail default: 135.0f (@ 0x83f21ff0)
extern const bool IsEnableGroupEscape;  // retail default: true (@ 0x83f21ff4)
}  // namespace PreyGameParamDefaults

pp::VisitResult PreyGameParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, PreyGameParamKeys::Key, m##Key, &PreyGameParam::m##Key##Override, \
                             Index, PreyGameParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PreyGameParam, EatActorFindRadius, 0);
    VISIT_FIELD(PreyGameParam, EatActorFindRotDegree, 1);
    VISIT_FIELD(PreyGameParam, IsEnableGroupEscape, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::animal
