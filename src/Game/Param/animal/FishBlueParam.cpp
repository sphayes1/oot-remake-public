#include "game/param/animal/FishBlueParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::animal::FishBlueParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) FishBlueParamKeys {
inline constexpr char FleeRangeForPlayer[] = "FleeRangeForPlayer";
inline constexpr char FleeRangeForNPC[] = "FleeRangeForNPC";
}  // namespace FishBlueParamKeys

namespace __attribute__((visibility("hidden"))) FishBlueParamDefaults {
extern const float FleeRangeForPlayer;  // retail default: 1.0f (@ 0x83f105e4)
extern const float FleeRangeForNPC;  // retail default: 1.0f (@ 0x83f105e8)
}  // namespace FishBlueParamDefaults

pp::VisitResult FishBlueParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<FishBlueParam>(this, FishBlueParamKeys::FleeRangeForPlayer, mFleeRangeForPlayer,
            &FishBlueParam::mFleeRangeForPlayerOverride, 0, FishBlueParamDefaults::FleeRangeForPlayer))
        return pp::VisitResult::Stop;
    if (visitor.field<FishBlueParam>(this, FishBlueParamKeys::FleeRangeForNPC, mFleeRangeForNPC,
            &FishBlueParam::mFleeRangeForNPCOverride, 1, FishBlueParamDefaults::FleeRangeForNPC))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::animal
