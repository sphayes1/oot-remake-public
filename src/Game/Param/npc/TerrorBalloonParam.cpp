#include "game/param/npc/TerrorBalloonParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::TerrorBalloonParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<bool>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) TerrorBalloonParamKeys {
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char IsNoClearTerrorBalloon[] = "IsNoClearTerrorBalloon";
}

namespace __attribute__((visibility("hidden"))) TerrorBalloonParamDefaults {
extern const bool IsEnable;  // retail default: true (@ 0x83f24c24)
extern const bool IsNoClearTerrorBalloon;  // retail default: false (@ 0x83f24c25)
}

pp::VisitResult TerrorBalloonParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::visitRegisteredField<TerrorBalloonParam, true>(
            visitor, this, TerrorBalloonParamKeys::IsEnable, mIsEnable,
            &TerrorBalloonParam::mIsEnableOverride, 0, TerrorBalloonParamDefaults::IsEnable))
        return pp::VisitResult::Stop;
    if (pp::visitRegisteredField<TerrorBalloonParam>(
            visitor, this, TerrorBalloonParamKeys::IsNoClearTerrorBalloon, mIsNoClearTerrorBalloon,
            &TerrorBalloonParam::mIsNoClearTerrorBalloonOverride, 1, TerrorBalloonParamDefaults::IsNoClearTerrorBalloon))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
