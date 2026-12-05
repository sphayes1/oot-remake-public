#include "game/param/player/DinFireParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::player::DinFireParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::player::DinFireParam>();
}  // namespace pp

namespace game::player {

namespace __attribute__((visibility("hidden"))) DinFireParamKeys {
inline constexpr char FirstFireScale[] = "FirstFireScale";
inline constexpr char FirstExpandFrame[] = "FirstExpandFrame";
inline constexpr char StopFrame[] = "StopFrame";
inline constexpr char SecondAddScale[] = "SecondAddScale";
inline constexpr char SecondExpnadFrame[] = "SecondExpnadFrame";
}  // namespace DinFireParamKeys

namespace __attribute__((visibility("hidden"))) DinFireParamDefaults {
extern const float FirstFireScale;  // retail default: 0.0f (@ 0x83f258c4)
extern const float FirstExpandFrame;  // retail default: 0.0f (@ 0x83f258c8)
extern const float StopFrame;  // retail default: 0.0f (@ 0x83f258cc)
extern const float SecondAddScale;  // retail default: 0.0f (@ 0x83f258d0)
extern const float SecondExpnadFrame;  // retail default: 0.0f (@ 0x83f258d4)
}  // namespace DinFireParamDefaults

pp::VisitResult DinFireParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DinFireParamKeys::Key, m##Key, &DinFireParam::m##Key##Override, \
                             Index, DinFireParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DinFireParam, FirstFireScale, 0);
    VISIT_FIELD(DinFireParam, FirstExpandFrame, 1);
    VISIT_FIELD(DinFireParam, StopFrame, 2);
    VISIT_FIELD(DinFireParam, SecondAddScale, 3);
    VISIT_FIELD(DinFireParam, SecondExpnadFrame, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::player
