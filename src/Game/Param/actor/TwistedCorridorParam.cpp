#include "game/param/actor/TwistedCorridorParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::actor::TwistedCorridorParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::actor {

namespace __attribute__((visibility("hidden"))) TwistedCorridorParamKeys {
inline constexpr char InterpFrame[] = "InterpFrame";
}  // namespace TwistedCorridorParamKeys

namespace TwistedCorridorParamDefaults {
extern __attribute__((visibility("hidden"))) const float InterpFrame;
}

pp::VisitResult TwistedCorridorParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<TwistedCorridorParam>(
            this, TwistedCorridorParamKeys::InterpFrame, mInterpFrame,
            &TwistedCorridorParam::mInterpFrameOverride, 0, TwistedCorridorParamDefaults::InterpFrame))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult TwistedCorridorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(TwistedCorridorParamKeys::InterpFrame, getInterpFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::actor
