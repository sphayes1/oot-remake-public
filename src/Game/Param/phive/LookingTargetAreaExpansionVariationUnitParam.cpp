#include "game/param/phive/LookingTargetAreaExpansionVariationUnitParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::LookingTargetAreaExpansionVariationUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookingTargetAreaExpansionVariationUnitParamKeys {
inline constexpr char UseAsLookIKTarget[] = "UseAsLookIKTarget";
inline constexpr char LookIKExpandedTargetRatio[] = "LookIKExpandedTargetRatio";
inline constexpr char UseAsEyeControllerTarget[] = "UseAsEyeControllerTarget";
inline constexpr char EyeExpandedTargetRatio[] = "EyeExpandedTargetRatio";
inline constexpr char AreaRadius[] = "AreaRadius";
inline constexpr char RadiusOffsetVert[] = "RadiusOffsetVert";
inline constexpr char RadiusOffsetHori[] = "RadiusOffsetHori";
inline constexpr char AreaOffset[] = "AreaOffset";
inline constexpr char PolygonalSides[] = "PolygonalSides";
inline constexpr char PosDistributeOffsetAngle[] = "PosDistributeOffsetAngle";
inline constexpr char PosWarpTime[] = "PosWarpTime";
inline constexpr char PosWarpTimeRandomOffset[] = "PosWarpTimeRandomOffset";
inline constexpr char PosMoveSpeed[] = "PosMoveSpeed";
inline constexpr char PosMoveSpeedRandomOffset[] = "PosMoveSpeedRandomOffset";
inline constexpr char WarpToCenterCount[] = "WarpToCenterCount";
inline constexpr char WarpToCenterCountRandomOffset[] = "WarpToCenterCountRandomOffset";
inline constexpr char AllowRandomToSamePos[] = "AllowRandomToSamePos";
inline constexpr char MaxWarpIndexDiff[] = "MaxWarpIndexDiff";
}  // namespace LookingTargetAreaExpansionVariationUnitParamKeys

namespace __attribute__((visibility("hidden"))) LookingTargetAreaExpansionVariationUnitParamDefaults {
extern const bool UseAsLookIKTarget;  // retail default: true (@ 0x83f8ab31)
extern const float LookIKExpandedTargetRatio;  // retail default: 1.0f (@ 0x83f8ab34)
extern const bool UseAsEyeControllerTarget;  // retail default: true (@ 0x83f8ab38)
extern const float EyeExpandedTargetRatio;  // retail default: 1.0f (@ 0x83f8ab3c)
extern const float AreaRadius;  // retail default: 0.4f (@ 0x83f8ab40)
extern const float RadiusOffsetVert;  // retail default: 0.0f (@ 0x83f8ab44)
extern const float RadiusOffsetHori;  // retail default: 0.0f (@ 0x83f8ab48)
extern const sead::Vector3f AreaOffset;
extern const int PolygonalSides;  // retail default: 4 (@ 0x83f8ab58)
extern const float PosDistributeOffsetAngle;  // retail default: 0.0f (@ 0x83f8ab5c)
extern const float PosWarpTime;  // retail default: 1.0f (@ 0x83f8ab60)
extern const float PosWarpTimeRandomOffset;  // retail default: 0.0f (@ 0x83f8ab64)
extern const float PosMoveSpeed;  // retail default: 0.5f (@ 0x83f8ab68)
extern const float PosMoveSpeedRandomOffset;  // retail default: 0.0f (@ 0x83f8ab6c)
extern const int WarpToCenterCount;  // retail default: 3 (@ 0x83f8ab70)
extern const int WarpToCenterCountRandomOffset;  // retail default: 0 (@ 0x83f8ab74)
extern const bool AllowRandomToSamePos;  // retail default: true (@ 0x83f8ab78)
extern const int MaxWarpIndexDiff;  // retail default: 0 (@ 0x83f8ab7c)
}  // namespace LookingTargetAreaExpansionVariationUnitParamDefaults

pp::VisitResult LookingTargetAreaExpansionVariationUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, LookingTargetAreaExpansionVariationUnitParamKeys::Key, m##Key, &LookingTargetAreaExpansionVariationUnitParam::m##Key##Override, \
                             Index, LookingTargetAreaExpansionVariationUnitParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, UseAsLookIKTarget, 0);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, LookIKExpandedTargetRatio, 1);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, UseAsEyeControllerTarget, 2);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, EyeExpandedTargetRatio, 3);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, AreaRadius, 4);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, RadiusOffsetVert, 5);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, RadiusOffsetHori, 6);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, AreaOffset, 7);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, PolygonalSides, 8);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, PosDistributeOffsetAngle, 9);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, PosWarpTime, 10);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, PosWarpTimeRandomOffset, 11);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, PosMoveSpeed, 12);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, PosMoveSpeedRandomOffset, 13);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, WarpToCenterCount, 14);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, WarpToCenterCountRandomOffset, 15);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, AllowRandomToSamePos, 16);
    VISIT_FIELD(LookingTargetAreaExpansionVariationUnitParam, MaxWarpIndexDiff, 17);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
