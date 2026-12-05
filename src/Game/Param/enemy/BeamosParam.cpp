#include "game/param/enemy/BeamosParam.h"
#include "pp/ppResolvedAngle.h"

namespace pp {
extern template class TypedParam<float>;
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

pp::VisitResult BeamosParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    {
        float& degrees = getRotationSpeedApfDegrees();
        float& radians = getRotationSpeedApfRadians();
        if (pp::visitResolvedAngle(visitor, BeamosParamKeys::RotationSpeedApf, degrees, radians))
            return pp::VisitResult::Stop;
    }
    if (visitor.field(BeamosParamKeys::RetireAttackFrame, getRetireAttackFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(BeamosParamKeys::RetireAttackFrameOnReflect, getRetireAttackFrameOnReflect()))
        return pp::VisitResult::Stop;
    if (visitor.field(BeamosParamKeys::ReducingBeamTimeFrame, getReducingBeamTimeFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(BeamosParamKeys::ReducingBeamNoTransFrame, getReducingBeamNoTransFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(BeamosParamKeys::ContinueBeamOutsideFrame, getContinueBeamOutsideFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(BeamosParamKeys::ReAttackAfterRetireAttackFrame, getReAttackAfterRetireAttackFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(BeamosParamKeys::DieJumpHeight, getDieJumpHeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(BeamosParamKeys::DieHorizontalSpeed, getDieHorizontalSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(BeamosParamKeys::DieExplodeAfterLandFrame, getDieExplodeAfterLandFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(BeamosParamKeys::DieShootHeadSideDistance, getDieShootHeadSideDistance()))
        return pp::VisitResult::Stop;
    {
        float& degrees = getDieShootHeadSideAngleDegrees();
        float& radians = getDieShootHeadSideAngleRadians();
        if (pp::visitResolvedAngle(visitor, BeamosParamKeys::DieShootHeadSideAngle, degrees, radians))
            return pp::VisitResult::Stop;
    }
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
