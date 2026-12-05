#include "game/param/enemy/BeamosParam.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::BeamosParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
template <> __attribute__((visibility("hidden"))) unsigned char ParamTypeSlot<game::enemy::BeamosParam>::storage[sizeof(ParamTypeSlot<game::enemy::BeamosParam>::Descriptor)];
template <> __attribute__((visibility("hidden"))) long long ParamTypeSlot<game::enemy::BeamosParam>::guard;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) BeamosParamKeys {
inline constexpr char RotationSpeedApf[] = "RotationSpeedApf";
inline constexpr char RetireAttackFrame[] = "RetireAttackFrame";
inline constexpr char RetireAttackFrameOnReflect[] = "RetireAttackFrameOnReflect";
inline constexpr char ReducingBeamTimeFrame[] = "ReducingBeamTimeFrame";
inline constexpr char ReducingBeamNoTransFrame[] = "ReducingBeamNoTransFrame";
inline constexpr char ContinueBeamOutsideFrame[] = "ContinueBeamOutsideFrame";
inline constexpr char ReAttackAfterRetireAttackFrame[] = "ReAttackAfterRetireAttackFrame";
inline constexpr char DieJumpHeight[] = "DieJumpHeight";
inline constexpr char DieHorizontalSpeed[] = "DieHorizontalSpeed";
inline constexpr char DieExplodeAfterLandFrame[] = "DieExplodeAfterLandFrame";
inline constexpr char DieShootHeadSideDistance[] = "DieShootHeadSideDistance";
inline constexpr char DieShootHeadSideAngle[] = "DieShootHeadSideAngle";
}  // namespace BeamosParamKeys

namespace __attribute__((visibility("hidden"))) BeamosParamDefaults {
extern const float RotationSpeedApf;  // retail default: -5.0f (@ 0x83f22288)
extern const float RetireAttackFrame;  // retail default: 900.0f (@ 0x83f2228c)
extern const float RetireAttackFrameOnReflect;  // retail default: 600.0f (@ 0x83f22290)
extern const float ReducingBeamTimeFrame;  // retail default: 240.0f (@ 0x83f22294)
extern const float ReducingBeamNoTransFrame;  // retail default: 60.0f (@ 0x83f22298)
extern const float ContinueBeamOutsideFrame;  // retail default: 240.0f (@ 0x83f2229c)
extern const float ReAttackAfterRetireAttackFrame;  // retail default: 120.0f (@ 0x83f222a0)
extern const float DieJumpHeight;  // retail default: 3.0f (@ 0x83f222a4)
extern const float DieHorizontalSpeed;  // retail default: 2.0f (@ 0x83f222a8)
extern const float DieExplodeAfterLandFrame;  // retail default: 120.0f (@ 0x83f222ac)
extern const float DieShootHeadSideDistance;  // retail default: 0.6f (@ 0x83f222b0)
extern const float DieShootHeadSideAngle;  // retail default: 15.0f (@ 0x83f222b4)
}  // namespace BeamosParamDefaults

pp::VisitResult BeamosParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, BeamosParamKeys::Key, m##Key, &BeamosParam::m##Key##Override, \
                             Index, BeamosParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BeamosParam, RotationSpeedApf, 0);
    VISIT_FIELD(BeamosParam, RetireAttackFrame, 1);
    VISIT_FIELD(BeamosParam, RetireAttackFrameOnReflect, 2);
    VISIT_FIELD(BeamosParam, ReducingBeamTimeFrame, 3);
    VISIT_FIELD(BeamosParam, ReducingBeamNoTransFrame, 4);
    VISIT_FIELD(BeamosParam, ContinueBeamOutsideFrame, 5);
    VISIT_FIELD(BeamosParam, ReAttackAfterRetireAttackFrame, 6);
    VISIT_FIELD(BeamosParam, DieJumpHeight, 7);
    VISIT_FIELD(BeamosParam, DieHorizontalSpeed, 8);
    VISIT_FIELD(BeamosParam, DieExplodeAfterLandFrame, 9);
    VISIT_FIELD(BeamosParam, DieShootHeadSideDistance, 10);
    VISIT_FIELD(BeamosParam, DieShootHeadSideAngle, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
