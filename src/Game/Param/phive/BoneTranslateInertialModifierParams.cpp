#include "game/param/phive/BoneTranslateInertialModifierParams.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace phive { class BoneModifierBase; }

namespace pp {
template <> struct ParamParent<phive::BoneTranslateInertialModifierParams> { using Type = phive::BoneModifierBase; };
extern template class ParamClassInfo<phive::BoneModifierBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::BoneTranslateInertialModifierParamsBaseSpaceValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneTranslateInertialModifierParamsKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char Stiffness[] = "Stiffness";
inline constexpr char Damping[] = "Damping";
inline constexpr char TransDiffMax[] = "TransDiffMax";
inline constexpr char SpeedMax[] = "SpeedMax";
inline constexpr char TransRate[] = "TransRate";
inline constexpr char InertiaWhenDeceleration[] = "InertiaWhenDeceleration";
inline constexpr char UseSubstitute[] = "UseSubstitute";
inline constexpr char SubstituteBoneName[] = "SubstituteBoneName";
inline constexpr char UseSubPosCalcInWater[] = "UseSubPosCalcInWater";
inline constexpr char UseAxisConstraint[] = "UseAxisConstraint";
inline constexpr char AxisConstraintVector[] = "AxisConstraintVector";
inline constexpr char LimitAxisConsMaxUp[] = "LimitAxisConsMaxUp";
inline constexpr char LimitAxisConsMaxDown[] = "LimitAxisConsMaxDown";
inline constexpr char UseLocalAxisAsBase[] = "UseLocalAxisAsBase";
inline constexpr char LimitAxisBaseSpace[] = "LimitAxisBaseSpace";
inline constexpr char LimitX[] = "LimitX";
inline constexpr char LimitXMaxUp[] = "LimitXMaxUp";
inline constexpr char LimitXMaxDown[] = "LimitXMaxDown";
inline constexpr char LimitY[] = "LimitY";
inline constexpr char LimitYMaxUp[] = "LimitYMaxUp";
inline constexpr char LimitYMaxDown[] = "LimitYMaxDown";
inline constexpr char LimitZ[] = "LimitZ";
inline constexpr char LimitZMaxUp[] = "LimitZMaxUp";
inline constexpr char LimitZMaxDown[] = "LimitZMaxDown";
inline constexpr char EnableInWaterDamping[] = "EnableInWaterDamping";
inline constexpr char WaterDamping[] = "WaterDamping";
inline constexpr char InWaterRadius[] = "InWaterRadius";
}  // namespace BoneTranslateInertialModifierParamsKeys

namespace __attribute__((visibility("hidden"))) BoneTranslateInertialModifierParamsDefaults {
extern const BoneTranslateInertialModifierParamsBaseSpaceValue BaseSpace;
extern const float Stiffness;  // retail default: 200.0f (@ 0x83f8a000)
extern const sead::Vector3f Damping;
extern const float TransDiffMax;  // retail default: 1.0f (@ 0x83f8a010)
extern const float SpeedMax;  // retail default: 10.0f (@ 0x83f8a014)
extern const float TransRate;  // retail default: 0.5f (@ 0x83f8a018)
extern const bool InertiaWhenDeceleration;  // retail default: false (@ 0x83f8a01c)
extern const bool UseSubstitute;  // retail default: false (@ 0x83f8a01d)
extern const sead::SafeString SubstituteBoneName;
extern const bool UseSubPosCalcInWater;  // retail default: false (@ 0x83f8a01e)
extern const bool UseAxisConstraint;  // retail default: false (@ 0x83f8a01f)
extern const sead::Vector3f AxisConstraintVector;
extern const float LimitAxisConsMaxUp;  // retail default: 0.0f (@ 0x83f8a02c)
extern const float LimitAxisConsMaxDown;  // retail default: 0.0f (@ 0x83f8a030)
extern const bool UseLocalAxisAsBase;  // retail default: true (@ 0x83f8a034)
extern const BoneTranslateInertialModifierParamsBaseSpaceValue LimitAxisBaseSpace;
extern const bool LimitX;  // retail default: false (@ 0x83f8a03c)
extern const float LimitXMaxUp;  // retail default: 0.0f (@ 0x83f8a040)
extern const float LimitXMaxDown;  // retail default: 0.0f (@ 0x83f8a044)
extern const bool LimitY;  // retail default: false (@ 0x83f8a048)
extern const float LimitYMaxUp;  // retail default: 0.0f (@ 0x83f8a04c)
extern const float LimitYMaxDown;  // retail default: 0.0f (@ 0x83f8a050)
extern const bool LimitZ;  // retail default: false (@ 0x83f8a054)
extern const float LimitZMaxUp;  // retail default: 0.0f (@ 0x83f8a058)
extern const float LimitZMaxDown;  // retail default: 0.0f (@ 0x83f8a05c)
extern const bool EnableInWaterDamping;  // retail default: false (@ 0x83f8a060)
extern const float WaterDamping;  // retail default: 0.3f (@ 0x83f8a064)
extern const float InWaterRadius;  // retail default: 0.1f (@ 0x83f8a068)
}  // namespace BoneTranslateInertialModifierParamsDefaults

pp::VisitResult BoneTranslateInertialModifierParams::vfn_18(pp::ParamVisitor& visitor) {
    const auto status = visitBase(visitor);
    if (PP_PARAM_EXPECT_BASE_STOP(status != pp::VisitResult::Continue))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, BoneTranslateInertialModifierParamsKeys::Key, m##Key, &BoneTranslateInertialModifierParams::m##Key##Override, \
                             Index, BoneTranslateInertialModifierParamsDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BoneTranslateInertialModifierParams, BaseSpace, 0);
    VISIT_FIELD(BoneTranslateInertialModifierParams, Stiffness, 1);
    VISIT_FIELD(BoneTranslateInertialModifierParams, Damping, 2);
    VISIT_FIELD(BoneTranslateInertialModifierParams, TransDiffMax, 3);
    VISIT_FIELD(BoneTranslateInertialModifierParams, SpeedMax, 4);
    VISIT_FIELD(BoneTranslateInertialModifierParams, TransRate, 5);
    VISIT_FIELD(BoneTranslateInertialModifierParams, InertiaWhenDeceleration, 6);
    VISIT_FIELD(BoneTranslateInertialModifierParams, UseSubstitute, 7);
    VISIT_FIELD(BoneTranslateInertialModifierParams, SubstituteBoneName, 8);
    VISIT_FIELD(BoneTranslateInertialModifierParams, UseSubPosCalcInWater, 9);
    VISIT_FIELD(BoneTranslateInertialModifierParams, UseAxisConstraint, 10);
    VISIT_FIELD(BoneTranslateInertialModifierParams, AxisConstraintVector, 11);
    VISIT_FIELD(BoneTranslateInertialModifierParams, LimitAxisConsMaxUp, 12);
    VISIT_FIELD(BoneTranslateInertialModifierParams, LimitAxisConsMaxDown, 13);
    VISIT_FIELD(BoneTranslateInertialModifierParams, UseLocalAxisAsBase, 14);
    VISIT_FIELD(BoneTranslateInertialModifierParams, LimitAxisBaseSpace, 15);
    VISIT_FIELD(BoneTranslateInertialModifierParams, LimitX, 16);
    VISIT_FIELD(BoneTranslateInertialModifierParams, LimitXMaxUp, 17);
    VISIT_FIELD(BoneTranslateInertialModifierParams, LimitXMaxDown, 18);
    VISIT_FIELD(BoneTranslateInertialModifierParams, LimitY, 19);
    VISIT_FIELD(BoneTranslateInertialModifierParams, LimitYMaxUp, 20);
    VISIT_FIELD(BoneTranslateInertialModifierParams, LimitYMaxDown, 21);
    VISIT_FIELD(BoneTranslateInertialModifierParams, LimitZ, 22);
    VISIT_FIELD(BoneTranslateInertialModifierParams, LimitZMaxUp, 23);
    VISIT_FIELD(BoneTranslateInertialModifierParams, LimitZMaxDown, 24);
    VISIT_FIELD(BoneTranslateInertialModifierParams, EnableInWaterDamping, 25);
    VISIT_FIELD(BoneTranslateInertialModifierParams, WaterDamping, 26);
    VISIT_FIELD(BoneTranslateInertialModifierParams, InWaterRadius, 27);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
