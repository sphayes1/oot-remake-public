#include "game/param/sound/DiffractionParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::sound::DiffractionParamBasePosUserValue>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) DiffractionParamKeys {
inline constexpr char IsEnabled[] = "IsEnabled";
inline constexpr char BasePosUser[] = "BasePosUser";
inline constexpr char SphereRadius[] = "SphereRadius";
inline constexpr char ConeAngle[] = "ConeAngle";
inline constexpr char MaxOffset[] = "MaxOffset";
inline constexpr char GateAddDitance[] = "GateAddDitance";
inline constexpr char GateAddDistanceNight[] = "GateAddDistanceNight";
inline constexpr char GateOpenCloseTime[] = "GateOpenCloseTime";
inline constexpr char UpLimitSec[] = "UpLimitSec";
inline constexpr char DownLimitSec[] = "DownLimitSec";
}  // namespace DiffractionParamKeys

pp::VisitResult DiffractionParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DiffractionParamKeys::IsEnabled, getIsEnabled())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DiffractionParamKeys::BasePosUser, getBasePosUser()))
        return pp::VisitResult::Stop;
    if (visitor.field(DiffractionParamKeys::SphereRadius, getSphereRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(DiffractionParamKeys::ConeAngle, getConeAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(DiffractionParamKeys::MaxOffset, getMaxOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(DiffractionParamKeys::GateAddDitance, getGateAddDitance()))
        return pp::VisitResult::Stop;
    if (visitor.field(DiffractionParamKeys::GateAddDistanceNight, getGateAddDistanceNight()))
        return pp::VisitResult::Stop;
    if (visitor.field(DiffractionParamKeys::GateOpenCloseTime, getGateOpenCloseTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(DiffractionParamKeys::UpLimitSec, getUpLimitSec()))
        return pp::VisitResult::Stop;
    if (visitor.field(DiffractionParamKeys::DownLimitSec, getDownLimitSec()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
