#include "game/param/sound/BasePosInfoSetting.h"

namespace pp {
template <> struct ParamParent<game::sound::BasePosInfoSetting> { using Type = pp::TypedParamBase; };
extern template class TypedParam<game::sound::BasePosInfoSettingPosSourceValue>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace game::sound {

namespace BasePosInfoSettingKeys {
__attribute__((visibility("hidden"))) inline constexpr char PosSource[] = "PosSource";
__attribute__((visibility("hidden"))) inline constexpr char RotSource[] = "RotSource";
}

namespace BasePosInfoSettingDefaults {
extern __attribute__((visibility("hidden"))) const BasePosInfoSettingPosSourceValue PosSource;
extern __attribute__((visibility("hidden"))) const BasePosInfoSettingPosSourceValue RotSource;
}

pp::VisitResult BasePosInfoSetting::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = BasePosInfoSettingKeys;
    namespace defaults = BasePosInfoSettingDefaults;

    if (visitor.field<BasePosInfoSetting>(
                this, keys::PosSource, mPosSource,
                &BasePosInfoSetting::mPosSourceOverride, 0, defaults::PosSource))
        return pp::VisitResult::Stop;
    return visitor.field<BasePosInfoSetting>(
                this, keys::RotSource, mRotSource,
                &BasePosInfoSetting::mRotSourceOverride, 1, defaults::RotSource)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult BasePosInfoSetting::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = BasePosInfoSettingKeys;

    if (visitor.field(keys::PosSource, getPosSource())) [[likely]]
        return pp::VisitResult::Stop;
    return visitor.field(keys::RotSource, getRotSource())
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::sound
