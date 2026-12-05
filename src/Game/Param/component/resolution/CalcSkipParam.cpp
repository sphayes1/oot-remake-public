#include "game/param/engine/component/CalcSkipParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) CalcSkipParamKeys {
inline constexpr char InitParam[] = "InitParam";
inline constexpr char DefaultPresetParam[] = "DefaultPresetParam";
}  // namespace CalcSkipParamKeys

pp::VisitResult CalcSkipParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CalcSkipParamKeys::InitParam, getInitParam())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CalcSkipParamKeys::DefaultPresetParam, getDefaultPresetParam()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
