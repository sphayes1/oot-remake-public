#include "game/param/engine/component/CalcSkipParam.h"

namespace pp {
template <> struct ParamParent<engine::component::CalcSkipParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) CalcSkipParamKeys {
inline constexpr char InitParam[] = "InitParam";
inline constexpr char DefaultPresetParam[] = "DefaultPresetParam";
}  // namespace CalcSkipParamKeys

namespace __attribute__((visibility("hidden"))) CalcSkipParamDefaults {
extern const sead::SafeString InitParam;
extern const sead::SafeString DefaultPresetParam;
}  // namespace CalcSkipParamDefaults

pp::VisitResult CalcSkipParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CalcSkipParam>(this, CalcSkipParamKeys::InitParam, mInitParam,
            &CalcSkipParam::mInitParamOverride, 0, CalcSkipParamDefaults::InitParam))
        return pp::VisitResult::Stop;
    if (visitor.field<CalcSkipParam>(this, CalcSkipParamKeys::DefaultPresetParam, mDefaultPresetParam,
            &CalcSkipParam::mDefaultPresetParamOverride, 1, CalcSkipParamDefaults::DefaultPresetParam))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
