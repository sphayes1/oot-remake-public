#include "game/param/engine/component/ASInfoAutoPlayCommandConfig.h"

namespace pp {
template <> struct ParamParent<engine::component::ASInfoAutoPlayCommandConfig> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ASInfoAutoPlayCommandConfigKeys {
inline constexpr char PartialName[] = "PartialName";
inline constexpr char Command[] = "Command";
}  // namespace ASInfoAutoPlayCommandConfigKeys

namespace __attribute__((visibility("hidden"))) ASInfoAutoPlayCommandConfigDefaults {
extern const sead::SafeString PartialName;
extern const sead::SafeString Command;
}  // namespace ASInfoAutoPlayCommandConfigDefaults

pp::VisitResult ASInfoAutoPlayCommandConfig::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ASInfoAutoPlayCommandConfig>(this, ASInfoAutoPlayCommandConfigKeys::PartialName, mPartialName,
            &ASInfoAutoPlayCommandConfig::mPartialNameOverride, 0, ASInfoAutoPlayCommandConfigDefaults::PartialName))
        return pp::VisitResult::Stop;
    if (visitor.field<ASInfoAutoPlayCommandConfig>(this, ASInfoAutoPlayCommandConfigKeys::Command, mCommand,
            &ASInfoAutoPlayCommandConfig::mCommandOverride, 1, ASInfoAutoPlayCommandConfigDefaults::Command))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
