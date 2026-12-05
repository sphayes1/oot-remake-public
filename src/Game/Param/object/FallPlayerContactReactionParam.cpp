#include "game/param/object/FallPlayerContactReactionParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::FallPlayerContactReactionParam> { using Type = engine::actor::GameParameterBase; };
extern template struct __attribute__((visibility("hidden"))) ParamTypeSlot<game::object::FallPlayerContactReactionParam>;
extern template class TypedParam<float>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) FallPlayerContactReactionParamKeys {
inline constexpr char ReactionFallHeigh[] = "ReactionFallHeigh";
}

namespace __attribute__((visibility("hidden"))) FallPlayerContactReactionParamDefaults {
extern const float ReactionFallHeigh;  // retail default: 5.0f (@ 0x83f24f8c)
}

pp::VisitResult FallPlayerContactReactionParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::visitRegisteredField<FallPlayerContactReactionParam, true>(
            visitor, this, FallPlayerContactReactionParamKeys::ReactionFallHeigh, mReactionFallHeigh,
            &FallPlayerContactReactionParam::mReactionFallHeighOverride, 0, FallPlayerContactReactionParamDefaults::ReactionFallHeigh))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
