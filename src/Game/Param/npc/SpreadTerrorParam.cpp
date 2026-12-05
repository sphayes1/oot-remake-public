#include "game/param/npc/SpreadTerrorParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::SpreadTerrorParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) SpreadTerrorParamKeys {
inline constexpr char IsSpreadTerror[] = "IsSpreadTerror";
inline constexpr char EffectiveRange[] = "EffectiveRange";
}  // namespace SpreadTerrorParamKeys

namespace __attribute__((visibility("hidden"))) SpreadTerrorParamDefaults {
extern const bool IsSpreadTerror;  // retail default: false (@ 0x83f24c1c)
extern const float EffectiveRange;  // retail default: 10.0f (@ 0x83f24c20)
}  // namespace SpreadTerrorParamDefaults

pp::VisitResult SpreadTerrorParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<SpreadTerrorParam>(this, SpreadTerrorParamKeys::IsSpreadTerror, mIsSpreadTerror,
            &SpreadTerrorParam::mIsSpreadTerrorOverride, 0, SpreadTerrorParamDefaults::IsSpreadTerror))
        return pp::VisitResult::Stop;
    if (visitor.field<SpreadTerrorParam>(this, SpreadTerrorParamKeys::EffectiveRange, mEffectiveRange,
            &SpreadTerrorParam::mEffectiveRangeOverride, 2, SpreadTerrorParamDefaults::EffectiveRange))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
