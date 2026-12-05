#include "game/param/engine/reaction/SettingBaseParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) SettingBaseParamKeys {
inline constexpr char IsEnabled[] = "IsEnabled";
}  // namespace SettingBaseParamKeys

pp::VisitResult SettingBaseParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SettingBaseParamKeys::IsEnabled, getIsEnabled()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
