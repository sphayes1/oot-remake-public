#include "game/param/component/CustomDebugObjectParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) CustomDebugObjectParamKeys {
inline constexpr char ClassName[] = "ClassName";
inline constexpr char DisplayName[] = "DisplayName";
}  // namespace CustomDebugObjectParamKeys

pp::VisitResult CustomDebugObjectParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CustomDebugObjectParamKeys::ClassName, getClassName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CustomDebugObjectParamKeys::DisplayName, getDisplayName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
