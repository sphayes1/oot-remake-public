#include "game/param/sound/BgmDuckingControllerParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::sound::BgmDuckingControllerParamBasePosUserValue>;
extern template class TypedParam<game::sound::BgmDuckingControllerParamDuckingControlTypeValue>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmDuckingControllerParamKeys {
inline constexpr char IsEnabled[] = "IsEnabled";
inline constexpr char IsEnabledSceneLayerDucking[] = "IsEnabledSceneLayerDucking";
inline constexpr char IsEnabledDirectivityAffection[] = "IsEnabledDirectivityAffection";
inline constexpr char ManualDuckingHash[] = "ManualDuckingHash";
inline constexpr char DuckingControlType[] = "DuckingControlType";
inline constexpr char ManualCurve[] = "ManualCurve";
inline constexpr char BasePosUser[] = "BasePosUser";
inline constexpr char UpLimitSec[] = "UpLimitSec";
inline constexpr char DownLimitSec[] = "DownLimitSec";
}  // namespace BgmDuckingControllerParamKeys

pp::VisitResult BgmDuckingControllerParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BgmDuckingControllerParamKeys::IsEnabled, getIsEnabled())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BgmDuckingControllerParamKeys::IsEnabledSceneLayerDucking, getIsEnabledSceneLayerDucking()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmDuckingControllerParamKeys::IsEnabledDirectivityAffection, getIsEnabledDirectivityAffection()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmDuckingControllerParamKeys::ManualDuckingHash, getManualDuckingHash()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmDuckingControllerParamKeys::DuckingControlType, getDuckingControlType()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmDuckingControllerParamKeys::ManualCurve, getManualCurve()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmDuckingControllerParamKeys::BasePosUser, getBasePosUser()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmDuckingControllerParamKeys::UpLimitSec, getUpLimitSec()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmDuckingControllerParamKeys::DownLimitSec, getDownLimitSec()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
