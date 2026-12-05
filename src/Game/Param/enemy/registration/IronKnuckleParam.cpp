#include "game/param/enemy/IronKnuckleParam.h"
#include "pp/ppRegistrationRecord.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::IronKnuckleParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Angle>;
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

namespace __attribute__((visibility("hidden"))) IronKnuckleParamDefaults {
extern const float GuardMaxAngle;  // retail default: 120.0f (@ 0x83f2348c)
extern const float BackAttackAngle;  // retail default: 170.0f (@ 0x83f23490)
extern const float FrontArmorDisappearTimeFrame;  // retail default: 50.0f (@ 0x83f23494)
extern const float BackArmorDisappearTimeFrame;  // retail default: 50.0f (@ 0x83f23498)
extern const float BeforeMoveTurnAngle;  // retail default: 15.0f (@ 0x83f2349c)
extern const float EnableLookTargetDistanceOnSit;  // retail default: 1.6f (@ 0x83f234a0)
extern const int ArmorBreakLife;  // retail default: 10 (@ 0x83f234a4)
extern const int MaxDamageDuringStandUpAction;  // retail default: 4 (@ 0x83f234a8)
extern const float ChaseAttackDistanceWithArmor;  // retail default: 5.5f (@ 0x83f234ac)
extern const float ChaseAttackDistanceWithoutArmor;  // retail default: 21.0f (@ 0x83f234b0)
extern const float LeageAttackRotSpeed;  // retail default: 360.0f (@ 0x83f234b4)
extern const float PredictDistRate;  // retail default: 1.75f (@ 0x83f234b8)
}  // namespace IronKnuckleParamDefaults

pp::VisitResult IronKnuckleParam::vfn_18(pp::ParamVisitor& visitor) {
    pp::Registration field;
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, field, this, IronKnuckleParamKeys::Key, m##Key, &IronKnuckleParam::m##Key##Override, \
                             Index, IronKnuckleParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(IronKnuckleParam, GuardMaxAngle, 0);
    VISIT_FIELD(IronKnuckleParam, BackAttackAngle, 1);
    VISIT_FIELD(IronKnuckleParam, FrontArmorDisappearTimeFrame, 2);
    VISIT_FIELD(IronKnuckleParam, BackArmorDisappearTimeFrame, 3);
    VISIT_FIELD(IronKnuckleParam, BeforeMoveTurnAngle, 4);
    VISIT_FIELD(IronKnuckleParam, EnableLookTargetDistanceOnSit, 5);
    VISIT_FIELD(IronKnuckleParam, ArmorBreakLife, 6);
    VISIT_FIELD(IronKnuckleParam, MaxDamageDuringStandUpAction, 7);
    VISIT_FIELD(IronKnuckleParam, ChaseAttackDistanceWithArmor, 8);
    VISIT_FIELD(IronKnuckleParam, ChaseAttackDistanceWithoutArmor, 9);
    VISIT_FIELD(IronKnuckleParam, LeageAttackRotSpeed, 10);
    VISIT_FIELD(IronKnuckleParam, PredictDistRate, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
