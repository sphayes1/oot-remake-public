#include "game/param/enemy/ScrubDekuManagerParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::ScrubDekuManagerParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ScrubDekuManagerParamKeys {
inline constexpr char AppearInterval[] = "AppearInterval";
inline constexpr char DisappearInterval[] = "DisappearInterval";
inline constexpr char ReappearanceInterval[] = "ReappearanceInterval";
inline constexpr char AttackInterval[] = "AttackInterval";
}  // namespace ScrubDekuManagerParamKeys

namespace __attribute__((visibility("hidden"))) ScrubDekuManagerParamDefaults {
extern const float AppearInterval;  // retail default: 20.0f (@ 0x83f23c28)
extern const float DisappearInterval;  // retail default: 90.0f (@ 0x83f23c2c)
extern const float ReappearanceInterval;  // retail default: 60.0f (@ 0x83f23c30)
extern const float AttackInterval;  // retail default: 45.0f (@ 0x83f23c34)
}  // namespace ScrubDekuManagerParamDefaults

pp::VisitResult ScrubDekuManagerParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ScrubDekuManagerParamKeys::Key, m##Key, &ScrubDekuManagerParam::m##Key##Override, \
                             Index, ScrubDekuManagerParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ScrubDekuManagerParam, AppearInterval, 0);
    VISIT_FIELD(ScrubDekuManagerParam, DisappearInterval, 1);
    VISIT_FIELD(ScrubDekuManagerParam, ReappearanceInterval, 2);
    VISIT_FIELD(ScrubDekuManagerParam, AttackInterval, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
