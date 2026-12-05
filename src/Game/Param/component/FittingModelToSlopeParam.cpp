#include "game/param/component/FittingModelToSlopeParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::component::FittingModelToSlopeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::FittingModelToSlopeParamFittingMethodValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) FittingModelToSlopeParamKeys {
inline constexpr char IsDefaultEnable[] = "IsDefaultEnable";
inline constexpr char IsDisableInEvent[] = "IsDisableInEvent";
inline constexpr char ApplyToPitch[] = "ApplyToPitch";
inline constexpr char IsCalcPitch[] = "IsCalcPitch";
inline constexpr char ApplyToRoll[] = "ApplyToRoll";
inline constexpr char IsCalcRoll[] = "IsCalcRoll";
inline constexpr char MaxPitchDegree[] = "MaxPitchDegree";
inline constexpr char MaxRollDegree[] = "MaxRollDegree";
inline constexpr char LerpRatioUntilFit[] = "LerpRatioUntilFit";
inline constexpr char FittingMethod[] = "FittingMethod";
inline constexpr char RayCastLength[] = "RayCastLength";
inline constexpr char RayCastStartPosYOffset[] = "RayCastStartPosYOffset";
inline constexpr char FrontRightBoneName[] = "FrontRightBoneName";
inline constexpr char FrontLeftBoneName[] = "FrontLeftBoneName";
inline constexpr char BackRightBoneName[] = "BackRightBoneName";
inline constexpr char BackLeftBoneName[] = "BackLeftBoneName";
inline constexpr char RayCastBoneName[] = "RayCastBoneName";
inline constexpr char IsAllowStranding[] = "IsAllowStranding";
}  // namespace FittingModelToSlopeParamKeys

namespace __attribute__((visibility("hidden"))) FittingModelToSlopeParamDefaults {
extern const bool IsDefaultEnable;  // retail default: true (@ 0x83f15d18)
extern const bool IsDisableInEvent;  // retail default: false (@ 0x83f15d19)
extern const bool ApplyToPitch;  // retail default: true (@ 0x83f15d1a)
extern const bool IsCalcPitch;  // retail default: false (@ 0x83f15d1b)
extern const bool ApplyToRoll;  // retail default: false (@ 0x83f15d1c)
extern const bool IsCalcRoll;  // retail default: false (@ 0x83f15d1d)
extern const float MaxPitchDegree;  // retail default: 30.0f (@ 0x83f15d20)
extern const float MaxRollDegree;  // retail default: 0.0f (@ 0x83f15d24)
extern const float LerpRatioUntilFit;  // retail default: 0.1f (@ 0x83f15d28)
extern const FittingModelToSlopeParamFittingMethodValue FittingMethod;
extern const float RayCastLength;  // retail default: 2.0f (@ 0x83f15d30)
extern const float RayCastStartPosYOffset;  // retail default: 1.0f (@ 0x83f15d34)
extern const sead::SafeString FrontRightBoneName;
extern const sead::SafeString FrontLeftBoneName;
extern const sead::SafeString BackRightBoneName;
extern const sead::SafeString BackLeftBoneName;
extern const sead::SafeString RayCastBoneName;
extern const bool IsAllowStranding;  // retail default: true (@ 0x83f15d38)
}  // namespace FittingModelToSlopeParamDefaults

pp::VisitResult FittingModelToSlopeParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, FittingModelToSlopeParamKeys::Key, m##Key, &FittingModelToSlopeParam::m##Key##Override, \
                             Index, FittingModelToSlopeParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FittingModelToSlopeParam, IsDefaultEnable, 0);
    VISIT_FIELD(FittingModelToSlopeParam, IsDisableInEvent, 1);
    VISIT_FIELD(FittingModelToSlopeParam, ApplyToPitch, 2);
    VISIT_FIELD(FittingModelToSlopeParam, IsCalcPitch, 3);
    VISIT_FIELD(FittingModelToSlopeParam, ApplyToRoll, 4);
    VISIT_FIELD(FittingModelToSlopeParam, IsCalcRoll, 5);
    VISIT_FIELD(FittingModelToSlopeParam, MaxPitchDegree, 6);
    VISIT_FIELD(FittingModelToSlopeParam, MaxRollDegree, 7);
    VISIT_FIELD(FittingModelToSlopeParam, LerpRatioUntilFit, 8);
    VISIT_FIELD(FittingModelToSlopeParam, FittingMethod, 9);
    VISIT_FIELD(FittingModelToSlopeParam, RayCastLength, 10);
    VISIT_FIELD(FittingModelToSlopeParam, RayCastStartPosYOffset, 11);
    VISIT_FIELD(FittingModelToSlopeParam, FrontRightBoneName, 12);
    VISIT_FIELD(FittingModelToSlopeParam, FrontLeftBoneName, 13);
    VISIT_FIELD(FittingModelToSlopeParam, BackRightBoneName, 14);
    VISIT_FIELD(FittingModelToSlopeParam, BackLeftBoneName, 15);
    VISIT_FIELD(FittingModelToSlopeParam, RayCastBoneName, 16);
    VISIT_FIELD(FittingModelToSlopeParam, IsAllowStranding, 17);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
