#include "game/param/lod/GameLODParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::lod::GameLODParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::lod::GameLODParamCalcSkipInFrontEnableValue>;
}  // namespace pp

namespace game::lod {

namespace __attribute__((visibility("hidden"))) GameLODParamKeys {
inline constexpr char CalcSkipInFrontEnable[] = "CalcSkipInFrontEnable";
inline constexpr char AlwaysCalcSkipInFront[] = "AlwaysCalcSkipInFront";
inline constexpr char UseCalcSkipInFrontInterval[] = "UseCalcSkipInFrontInterval";
inline constexpr char IsEnemyForCalcSkipInFront[] = "IsEnemyForCalcSkipInFront";
inline constexpr char IsNoBgUpdateEntityWorld[] = "IsNoBgUpdateEntityWorld";
inline constexpr char EnableSystemCullingMgr[] = "EnableSystemCullingMgr";
inline constexpr char IgnoreLODDisableOnAreaCulling[] = "IgnoreLODDisableOnAreaCulling";
}  // namespace GameLODParamKeys

namespace __attribute__((visibility("hidden"))) GameLODParamDefaults {
extern const GameLODParamCalcSkipInFrontEnableValue CalcSkipInFrontEnable;
extern const GameLODParamCalcSkipInFrontEnableValue AlwaysCalcSkipInFront;
extern const bool UseCalcSkipInFrontInterval;  // retail default: false (@ 0x83f2459c)
extern const GameLODParamCalcSkipInFrontEnableValue IsEnemyForCalcSkipInFront;
extern const bool IsNoBgUpdateEntityWorld;  // retail default: false (@ 0x83f245a4)
extern const bool EnableSystemCullingMgr;  // retail default: true (@ 0x83f245a5)
extern const bool IgnoreLODDisableOnAreaCulling;  // retail default: false (@ 0x83f245a6)
}  // namespace GameLODParamDefaults

pp::VisitResult GameLODParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, GameLODParamKeys::Key, m##Key, &GameLODParam::m##Key##Override, \
                             Index, GameLODParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GameLODParam, CalcSkipInFrontEnable, 0);
    VISIT_FIELD(GameLODParam, AlwaysCalcSkipInFront, 1);
    VISIT_FIELD(GameLODParam, UseCalcSkipInFrontInterval, 2);
    VISIT_FIELD(GameLODParam, IsEnemyForCalcSkipInFront, 3);
    VISIT_FIELD(GameLODParam, IsNoBgUpdateEntityWorld, 4);
    VISIT_FIELD(GameLODParam, EnableSystemCullingMgr, 5);
    VISIT_FIELD(GameLODParam, IgnoreLODDisableOnAreaCulling, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::lod
