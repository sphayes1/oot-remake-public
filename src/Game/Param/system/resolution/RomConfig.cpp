#include "game/param/engine/system/RomConfig.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::system {

namespace __attribute__((visibility("hidden"))) RomConfigKeys {
inline constexpr char BootupScene[] = "BootupScene";
inline constexpr char UseSceneSelector[] = "UseSceneSelector";
}  // namespace RomConfigKeys

pp::VisitResult RomConfig::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(RomConfigKeys::BootupScene, getBootupScene())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(RomConfigKeys::UseSceneSelector, getUseSceneSelector()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::system
