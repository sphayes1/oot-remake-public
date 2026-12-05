#include "game/param/object/GossipStone.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::GossipStone> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::object::GossipStoneBalloonMessageWhenCrushValue>;
extern template class TypedParam<game::object::GossipStoneLaunchCrushTerrorEmitTypeValue>;
template <> __attribute__((visibility("hidden"))) unsigned char ParamTypeSlot<game::object::GossipStone>::storage[sizeof(ParamTypeSlot<game::object::GossipStone>::Descriptor)];
template <> __attribute__((visibility("hidden"))) long long ParamTypeSlot<game::object::GossipStone>::guard;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) GossipStoneKeys {
inline constexpr char BalloonMessageWhenCrush[] = "BalloonMessageWhenCrush";
inline constexpr char RequestWaitTimeWhenCrush[] = "RequestWaitTimeWhenCrush";
inline constexpr char BalloonMessageWhenLaunchCount[] = "BalloonMessageWhenLaunchCount";
inline constexpr char RequestWaitTimeWhenLaunchCount[] = "RequestWaitTimeWhenLaunchCount";
inline constexpr char BalloonMessageWhenLaunch[] = "BalloonMessageWhenLaunch";
inline constexpr char RequestWaitTimeWhenLaunch[] = "RequestWaitTimeWhenLaunch";
inline constexpr char BalloonMessageWhenSpin[] = "BalloonMessageWhenSpin";
inline constexpr char RequestWaitTimeWhenSpin[] = "RequestWaitTimeWhenSpin";
inline constexpr char IsEnableLaunchCrushTerror[] = "IsEnableLaunchCrushTerror";
inline constexpr char LaunchCrushTerrorEmitType[] = "LaunchCrushTerrorEmitType";
inline constexpr char LaunchCrushTerrorLevel[] = "LaunchCrushTerrorLevel";
inline constexpr char LaunchCrushTerrorRadius[] = "LaunchCrushTerrorRadius";
}  // namespace GossipStoneKeys

namespace __attribute__((visibility("hidden"))) GossipStoneDefaults {
extern const GossipStoneBalloonMessageWhenCrushValue BalloonMessageWhenCrush;
extern const float RequestWaitTimeWhenCrush;  // retail default: 0.0f (@ 0x83f25124)
extern const GossipStoneBalloonMessageWhenCrushValue BalloonMessageWhenLaunchCount;
extern const float RequestWaitTimeWhenLaunchCount;  // retail default: 0.0f (@ 0x83f2512c)
extern const GossipStoneBalloonMessageWhenCrushValue BalloonMessageWhenLaunch;
extern const float RequestWaitTimeWhenLaunch;  // retail default: 180.0f (@ 0x83f25134)
extern const GossipStoneBalloonMessageWhenCrushValue BalloonMessageWhenSpin;
extern const float RequestWaitTimeWhenSpin;  // retail default: 0.0f (@ 0x83f2513c)
extern const bool IsEnableLaunchCrushTerror;  // retail default: true (@ 0x83f25140)
extern const GossipStoneLaunchCrushTerrorEmitTypeValue LaunchCrushTerrorEmitType;
extern const float LaunchCrushTerrorLevel;  // retail default: 1.0f (@ 0x83f25148)
extern const float LaunchCrushTerrorRadius;  // retail default: 3.0f (@ 0x83f2514c)
}  // namespace GossipStoneDefaults

pp::VisitResult GossipStone::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 1)>(visitor, this, GossipStoneKeys::Key, m##Key, &GossipStone::m##Key##Override, \
                             Index, GossipStoneDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GossipStone, BalloonMessageWhenCrush, 1);
    VISIT_FIELD(GossipStone, RequestWaitTimeWhenCrush, 2);
    VISIT_FIELD(GossipStone, BalloonMessageWhenLaunchCount, 3);
    VISIT_FIELD(GossipStone, RequestWaitTimeWhenLaunchCount, 4);
    VISIT_FIELD(GossipStone, BalloonMessageWhenLaunch, 5);
    VISIT_FIELD(GossipStone, RequestWaitTimeWhenLaunch, 6);
    VISIT_FIELD(GossipStone, BalloonMessageWhenSpin, 7);
    VISIT_FIELD(GossipStone, RequestWaitTimeWhenSpin, 8);
    VISIT_FIELD(GossipStone, IsEnableLaunchCrushTerror, 9);
    VISIT_FIELD(GossipStone, LaunchCrushTerrorEmitType, 10);
    VISIT_FIELD(GossipStone, LaunchCrushTerrorLevel, 11);
    VISIT_FIELD(GossipStone, LaunchCrushTerrorRadius, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
