#include "game/param/engine/component/ASInfoAutoPlayCommandConfig.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ASInfoAutoPlayCommandConfigKeys {
inline constexpr char PartialName[] = "PartialName";
inline constexpr char Command[] = "Command";
}  // namespace ASInfoAutoPlayCommandConfigKeys

pp::VisitResult ASInfoAutoPlayCommandConfig::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ASInfoAutoPlayCommandConfigKeys::PartialName, getPartialName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ASInfoAutoPlayCommandConfigKeys::Command, getCommand()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
