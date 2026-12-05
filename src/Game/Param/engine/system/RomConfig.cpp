#include "game/param/engine/system/RomConfig.h"

namespace pp {
template <> struct ParamParent<engine::system::RomConfig> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::system {

namespace __attribute__((visibility("hidden"))) RomConfigKeys {
inline constexpr char BootupScene[] = "BootupScene";
inline constexpr char UseSceneSelector[] = "UseSceneSelector";
}  // namespace RomConfigKeys

namespace __attribute__((visibility("hidden"))) RomConfigDefaults {
extern const sead::SafeString BootupScene;
extern const bool UseSceneSelector;  // retail default: true (@ 0x83f90638)
}  // namespace RomConfigDefaults

pp::VisitResult RomConfig::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<RomConfig>(this, RomConfigKeys::BootupScene, mBootupScene,
            &RomConfig::mBootupSceneOverride, 0, RomConfigDefaults::BootupScene))
        return pp::VisitResult::Stop;
    if (visitor.field<RomConfig>(this, RomConfigKeys::UseSceneSelector, mUseSceneSelector,
            &RomConfig::mUseSceneSelectorOverride, 1, RomConfigDefaults::UseSceneSelector))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::system
