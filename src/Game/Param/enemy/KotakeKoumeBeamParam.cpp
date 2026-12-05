#include "game/param/enemy/KotakeKoumeBeamParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::KotakeKoumeBeamParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) KotakeKoumeBeamParamKeys {
inline constexpr char EmitterDistance[] = "EmitterDistance";
}  // namespace KotakeKoumeBeamParamKeys

namespace __attribute__((visibility("hidden"))) KotakeKoumeBeamParamDefaults {
extern const float EmitterDistance;  // retail default: 2.0f (@ 0x83f23528)
}  // namespace KotakeKoumeBeamParamDefaults

pp::VisitResult KotakeKoumeBeamParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<KotakeKoumeBeamParam>(this, KotakeKoumeBeamParamKeys::EmitterDistance, mEmitterDistance,
            &KotakeKoumeBeamParam::mEmitterDistanceOverride, 0, KotakeKoumeBeamParamDefaults::EmitterDistance))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
