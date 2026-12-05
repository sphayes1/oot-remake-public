#include "game/param/collision/ImpulseGlobalSetting.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::collision::ImpulseGlobalSetting> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::collision {

namespace __attribute__((visibility("hidden"))) ImpulseGlobalSettingKeys {
inline constexpr char SpecialPartsImpulseRate[] = "SpecialPartsImpulseRate";
inline constexpr char MaxImpulse[] = "MaxImpulse";
}  // namespace ImpulseGlobalSettingKeys

namespace __attribute__((visibility("hidden"))) ImpulseGlobalSettingDefaults {
extern const float SpecialPartsImpulseRate;  // retail default: 0.3f (@ 0x83f22198)
extern const float MaxImpulse;  // retail default: 20.0f (@ 0x83f2219c)
}  // namespace ImpulseGlobalSettingDefaults

pp::VisitResult ImpulseGlobalSetting::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ImpulseGlobalSetting>(this, ImpulseGlobalSettingKeys::SpecialPartsImpulseRate, mSpecialPartsImpulseRate,
            &ImpulseGlobalSetting::mSpecialPartsImpulseRateOverride, 0, ImpulseGlobalSettingDefaults::SpecialPartsImpulseRate))
        return pp::VisitResult::Stop;
    if (visitor.field<ImpulseGlobalSetting>(this, ImpulseGlobalSettingKeys::MaxImpulse, mMaxImpulse,
            &ImpulseGlobalSetting::mMaxImpulseOverride, 1, ImpulseGlobalSettingDefaults::MaxImpulse))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::collision
