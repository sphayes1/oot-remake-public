#include "game/param/sound/DiffractionParam.h"

namespace pp {
template <> struct ParamParent<game::sound::DiffractionParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) DiffractionParamDefaults {
extern const bool IsEnabled;  // retail default: false (@ 0x83f300ec)
extern const DiffractionParamBasePosUserValue BasePosUser;
extern const float SphereRadius;  // retail default: 0.0f (@ 0x83f300f4)
extern const float ConeAngle;  // retail default: 5.0f (@ 0x83f300f8)
extern const float MaxOffset;  // retail default: 10.0f (@ 0x83f300fc)
extern const float GateAddDitance;  // retail default: 40.0f (@ 0x83f30100)
extern const float GateAddDistanceNight;  // retail default: 0.0f (@ 0x83f30104)
extern const float GateOpenCloseTime;  // retail default: 1.0f (@ 0x83f30108)
extern const float UpLimitSec;  // retail default: 0.0f (@ 0x83f3010c)
extern const float DownLimitSec;  // retail default: 0.0f (@ 0x83f30110)
}  // namespace DiffractionParamDefaults

pp::VisitResult DiffractionParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, DiffractionParamKeys::Key, m##Key, &DiffractionParam::m##Key##Override, \
                             Index, DiffractionParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(DiffractionParam, IsEnabled, 0);
    VISIT_FIELD(DiffractionParam, BasePosUser, 1);
    VISIT_FIELD(DiffractionParam, SphereRadius, 2);
    VISIT_FIELD(DiffractionParam, ConeAngle, 3);
    VISIT_FIELD(DiffractionParam, MaxOffset, 4);
    VISIT_FIELD(DiffractionParam, GateAddDitance, 5);
    VISIT_FIELD(DiffractionParam, GateAddDistanceNight, 6);
    VISIT_FIELD(DiffractionParam, GateOpenCloseTime, 7);
    VISIT_FIELD(DiffractionParam, UpLimitSec, 8);
    VISIT_FIELD(DiffractionParam, DownLimitSec, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
