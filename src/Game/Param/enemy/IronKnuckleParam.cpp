#include "game/param/enemy/IronKnuckleParam.h"
#include "pp/ppResolvedAngle.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) IronKnuckleParamKeys {
inline constexpr char GuardMaxAngle[] = "GuardMaxAngle";
inline constexpr char BackAttackAngle[] = "BackAttackAngle";
inline constexpr char FrontArmorDisappearTimeFrame[] = "FrontArmorDisappearTimeFrame";
inline constexpr char BackArmorDisappearTimeFrame[] = "BackArmorDisappearTimeFrame";
inline constexpr char BeforeMoveTurnAngle[] = "BeforeMoveTurnAngle";
inline constexpr char EnableLookTargetDistanceOnSit[] = "EnableLookTargetDistanceOnSit";
inline constexpr char ArmorBreakLife[] = "ArmorBreakLife";
inline constexpr char MaxDamageDuringStandUpAction[] = "MaxDamageDuringStandUpAction";
inline constexpr char ChaseAttackDistanceWithArmor[] = "ChaseAttackDistanceWithArmor";
inline constexpr char ChaseAttackDistanceWithoutArmor[] = "ChaseAttackDistanceWithoutArmor";
inline constexpr char LeageAttackRotSpeed[] = "LeageAttackRotSpeed";
inline constexpr char PredictDistRate[] = "PredictDistRate";
}  // namespace IronKnuckleParamKeys

pp::VisitResult IronKnuckleParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    {
        float& degrees = getGuardMaxAngleDegrees();
        float& radians = getGuardMaxAngleRadians();
        if (pp::visitResolvedAngle(visitor, IronKnuckleParamKeys::GuardMaxAngle, degrees, radians))
            return pp::VisitResult::Stop;
    }
    {
        float& degrees = getBackAttackAngleDegrees();
        float& radians = getBackAttackAngleRadians();
        if (pp::visitResolvedAngle(visitor, IronKnuckleParamKeys::BackAttackAngle, degrees, radians))
            return pp::VisitResult::Stop;
    }
    if (visitor.field(IronKnuckleParamKeys::FrontArmorDisappearTimeFrame, getFrontArmorDisappearTimeFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(IronKnuckleParamKeys::BackArmorDisappearTimeFrame, getBackArmorDisappearTimeFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(IronKnuckleParamKeys::BeforeMoveTurnAngle, getBeforeMoveTurnAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(IronKnuckleParamKeys::EnableLookTargetDistanceOnSit, getEnableLookTargetDistanceOnSit()))
        return pp::VisitResult::Stop;
    if (visitor.field(IronKnuckleParamKeys::ArmorBreakLife, getArmorBreakLife()))
        return pp::VisitResult::Stop;
    if (visitor.field(IronKnuckleParamKeys::MaxDamageDuringStandUpAction, getMaxDamageDuringStandUpAction()))
        return pp::VisitResult::Stop;
    if (visitor.field(IronKnuckleParamKeys::ChaseAttackDistanceWithArmor, getChaseAttackDistanceWithArmor()))
        return pp::VisitResult::Stop;
    if (visitor.field(IronKnuckleParamKeys::ChaseAttackDistanceWithoutArmor, getChaseAttackDistanceWithoutArmor()))
        return pp::VisitResult::Stop;
    {
        float& degrees = getLeageAttackRotSpeedDegrees();
        float& radians = getLeageAttackRotSpeedRadians();
        if (pp::visitResolvedAngle(visitor, IronKnuckleParamKeys::LeageAttackRotSpeed, degrees, radians))
            return pp::VisitResult::Stop;
    }
    if (visitor.field(IronKnuckleParamKeys::PredictDistRate, getPredictDistRate()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
