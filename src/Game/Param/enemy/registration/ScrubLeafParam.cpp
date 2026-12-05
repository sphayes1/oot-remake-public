#include "game/param/enemy/ScrubLeafParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::ScrubLeafParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<sead::SafeString>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ScrubLeafParamKeys {
inline constexpr char WithoutPartnerASCommand[] = "WithoutPartnerASCommand";
}

namespace __attribute__((visibility("hidden"))) ScrubLeafParamDefaults {
extern const sead::SafeString WithoutPartnerASCommand;
}

pp::VisitResult ScrubLeafParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    if (pp::visitRegisteredField<ScrubLeafParam, true>(
            visitor, this, ScrubLeafParamKeys::WithoutPartnerASCommand, mWithoutPartnerASCommand,
            &ScrubLeafParam::mWithoutPartnerASCommandOverride, 1, ScrubLeafParamDefaults::WithoutPartnerASCommand))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
