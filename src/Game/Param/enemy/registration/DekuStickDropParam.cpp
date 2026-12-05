#include "game/param/enemy/DekuStickDropParam.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DekuStickDropParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
template <> __attribute__((visibility("hidden"))) unsigned char ParamTypeSlot<game::enemy::DekuStickDropParam>::storage[sizeof(ParamTypeSlot<game::enemy::DekuStickDropParam>::Descriptor)];
template <> __attribute__((visibility("hidden"))) long long ParamTypeSlot<game::enemy::DekuStickDropParam>::guard;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DekuStickDropParamKeys {
inline constexpr char MaxSpeedInStun[] = "MaxSpeedInStun";
inline constexpr char RotSpeedInStun[] = "RotSpeedInStun";
inline constexpr char ImpluseDirAngleDiffInStun[] = "ImpluseDirAngleDiffInStun";
inline constexpr char StartMatrixAngleDiffInStun[] = "StartMatrixAngleDiffInStun";
inline constexpr char SpeedInNotStun[] = "SpeedInNotStun";
inline constexpr char RotSpeedInNotStun[] = "RotSpeedInNotStun";
inline constexpr char ImpluseDirAngleDiffInNotStun[] = "ImpluseDirAngleDiffInNotStun";
inline constexpr char StartMatrixAngleDiffInNotStun[] = "StartMatrixAngleDiffInNotStun";
}  // namespace DekuStickDropParamKeys

namespace __attribute__((visibility("hidden"))) DekuStickDropParamDefaults {
extern const float MaxSpeedInStun;  // retail default: 4.0f (@ 0x83f227f4)
extern const float RotSpeedInStun;  // retail default: 0.0f (@ 0x83f227f8)
extern const float ImpluseDirAngleDiffInStun;  // retail default: 0.0f (@ 0x83f227fc)
extern const float StartMatrixAngleDiffInStun;  // retail default: 0.0f (@ 0x83f22800)
extern const float SpeedInNotStun;  // retail default: 0.0f (@ 0x83f22804)
extern const float RotSpeedInNotStun;  // retail default: 0.0f (@ 0x83f22808)
extern const float ImpluseDirAngleDiffInNotStun;  // retail default: 0.0f (@ 0x83f2280c)
extern const float StartMatrixAngleDiffInNotStun;  // retail default: 0.0f (@ 0x83f22810)
}  // namespace DekuStickDropParamDefaults

pp::VisitResult DekuStickDropParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, DekuStickDropParamKeys::Key, m##Key, &DekuStickDropParam::m##Key##Override, \
                             Index, DekuStickDropParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DekuStickDropParam, MaxSpeedInStun, 0);
    VISIT_FIELD(DekuStickDropParam, RotSpeedInStun, 1);
    VISIT_FIELD(DekuStickDropParam, ImpluseDirAngleDiffInStun, 2);
    VISIT_FIELD(DekuStickDropParam, StartMatrixAngleDiffInStun, 3);
    VISIT_FIELD(DekuStickDropParam, SpeedInNotStun, 4);
    VISIT_FIELD(DekuStickDropParam, RotSpeedInNotStun, 5);
    VISIT_FIELD(DekuStickDropParam, ImpluseDirAngleDiffInNotStun, 6);
    VISIT_FIELD(DekuStickDropParam, StartMatrixAngleDiffInNotStun, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
