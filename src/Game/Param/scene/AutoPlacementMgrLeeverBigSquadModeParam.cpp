#include "game/param/scene/AutoPlacementMgrLeeverBigSquadModeParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::scene::AutoPlacementMgrLeeverBigSquadModeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) AutoPlacementMgrLeeverBigSquadModeParamKeys {
inline constexpr char Distance[] = "Distance";
inline constexpr char Direction[] = "Direction";
inline constexpr char PreparePopUpTime[] = "PreparePopUpTime";
}  // namespace AutoPlacementMgrLeeverBigSquadModeParamKeys

namespace __attribute__((visibility("hidden"))) AutoPlacementMgrLeeverBigSquadModeParamDefaults {
extern const float Distance;  // retail default: 0.0f (@ 0x83f21720)
extern const float Direction;  // retail default: 0.0f (@ 0x83f21724)
extern const float PreparePopUpTime;  // retail default: 0.0f (@ 0x83f21728)
}  // namespace AutoPlacementMgrLeeverBigSquadModeParamDefaults

pp::VisitResult AutoPlacementMgrLeeverBigSquadModeParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, AutoPlacementMgrLeeverBigSquadModeParamKeys::Key, m##Key, &AutoPlacementMgrLeeverBigSquadModeParam::m##Key##Override, \
                             Index, AutoPlacementMgrLeeverBigSquadModeParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AutoPlacementMgrLeeverBigSquadModeParam, Distance, 0);
    VISIT_FIELD(AutoPlacementMgrLeeverBigSquadModeParam, Direction, 1);
    VISIT_FIELD(AutoPlacementMgrLeeverBigSquadModeParam, PreparePopUpTime, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
