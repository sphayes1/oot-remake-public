#include "game/param/animal/AnimalInsectParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::animal::AnimalInsectParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::animal {

namespace __attribute__((visibility("hidden"))) AnimalInsectParamKeys {
inline constexpr char FleeRangeForPlayer[] = "FleeRangeForPlayer";
inline constexpr char FleeRangeForNPC[] = "FleeRangeForNPC";
}  // namespace AnimalInsectParamKeys

namespace __attribute__((visibility("hidden"))) AnimalInsectParamDefaults {
extern const float FleeRangeForPlayer;  // retail default: 1.0f (@ 0x83f21f8c)
extern const float FleeRangeForNPC;  // retail default: 1.0f (@ 0x83f21f90)
}  // namespace AnimalInsectParamDefaults

pp::VisitResult AnimalInsectParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<AnimalInsectParam>(this, AnimalInsectParamKeys::FleeRangeForPlayer, mFleeRangeForPlayer,
            &AnimalInsectParam::mFleeRangeForPlayerOverride, 0, AnimalInsectParamDefaults::FleeRangeForPlayer))
        return pp::VisitResult::Stop;
    if (visitor.field<AnimalInsectParam>(this, AnimalInsectParamKeys::FleeRangeForNPC, mFleeRangeForNPC,
            &AnimalInsectParam::mFleeRangeForNPCOverride, 1, AnimalInsectParamDefaults::FleeRangeForNPC))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::animal
