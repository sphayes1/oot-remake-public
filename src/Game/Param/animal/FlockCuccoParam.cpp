#include "game/param/animal/FlockCuccoParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::animal::FlockCuccoParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::animal::FlockCuccoParam>();
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) FlockCuccoParamKeys {
inline constexpr char AliveTime[] = "AliveTime";
inline constexpr char SleepTimeHitWall[] = "SleepTimeHitWall";
inline constexpr char TerrorRadius[] = "TerrorRadius";
}  // namespace FlockCuccoParamKeys

namespace __attribute__((visibility("hidden"))) FlockCuccoParamDefaults {
extern const float AliveTime;  // retail default: 180.0f (@ 0x83f21fa8)
extern const float SleepTimeHitWall;  // retail default: 20.0f (@ 0x83f21fac)
extern const float TerrorRadius;  // retail default: 3.0f (@ 0x83f21fb0)
}  // namespace FlockCuccoParamDefaults

pp::VisitResult FlockCuccoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, FlockCuccoParamKeys::Key, m##Key, &FlockCuccoParam::m##Key##Override, \
                             Index, FlockCuccoParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FlockCuccoParam, AliveTime, 0);
    VISIT_FIELD(FlockCuccoParam, SleepTimeHitWall, 1);
    VISIT_FIELD(FlockCuccoParam, TerrorRadius, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::animal
