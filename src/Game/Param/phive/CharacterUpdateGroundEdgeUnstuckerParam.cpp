#include "game/param/phive/CharacterUpdateGroundEdgeUnstuckerParam.h"

namespace phive { class CharacterControllerComponentBaseParam; }

namespace pp {
template <> struct ParamParent<phive::CharacterUpdateGroundEdgeUnstuckerParam> { using Type = phive::CharacterControllerComponentBaseParam; };
extern template class ParamClassInfo<phive::CharacterControllerComponentBaseParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::CharacterUpdateGroundEdgeUnstuckerParamUnstuckerTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterUpdateGroundEdgeUnstuckerParamKeys {
inline constexpr char UnstuckerType[] = "UnstuckerType";
inline constexpr char ApplySpeedY[] = "ApplySpeedY";
inline constexpr char ApplySpeedXZ[] = "ApplySpeedXZ";
inline constexpr char DelayFrame[] = "DelayFrame";
inline constexpr char ApplySideVelDegThreshold[] = "ApplySideVelDegThreshold";
inline constexpr char GroundLayerHitMask[] = "GroundLayerHitMask";
inline constexpr char NormalDegThreshold[] = "NormalDegThreshold";
inline constexpr char SupportPointDistanceThrshldMin[] = "SupportPointDistanceThrshldMin";
inline constexpr char NoSlipUserShapeTagMask[] = "NoSlipUserShapeTagMask";
inline constexpr char DisableNearGroundRayCast[] = "DisableNearGroundRayCast";
inline constexpr char UnstuckAngleDeg[] = "UnstuckAngleDeg";
inline constexpr char DisableNearGroundShapeCast[] = "DisableNearGroundShapeCast";
inline constexpr char AllowIdleFlatSurfaceUnstuck[] = "AllowIdleFlatSurfaceUnstuck";
inline constexpr char ShapeCastLength[] = "ShapeCastLength";
inline constexpr char OptionalRate[] = "OptionalRate";
inline constexpr char ForwardSpeedThreshold[] = "ForwardSpeedThreshold";
inline constexpr char SupportedInFrontCosThreshold[] = "SupportedInFrontCosThreshold";
inline constexpr char UnstuckParallelMovingFarGround[] = "UnstuckParallelMovingFarGround";
inline constexpr char SlopeEdgeMoveDirDegThreshold[] = "SlopeEdgeMoveDirDegThreshold";
inline constexpr char DisableInSmallGap[] = "DisableInSmallGap";
inline constexpr char SupportPointDistanceThrshldMax[] = "SupportPointDistanceThrshldMax";
inline constexpr char NegateSupportDegThreshold[] = "NegateSupportDegThreshold";
inline constexpr char NegateSupportShapeRadius[] = "NegateSupportShapeRadius";
}  // namespace CharacterUpdateGroundEdgeUnstuckerParamKeys

namespace __attribute__((visibility("hidden"))) CharacterUpdateGroundEdgeUnstuckerParamDefaults {
extern const CharacterUpdateGroundEdgeUnstuckerParamUnstuckerTypeValue UnstuckerType;
extern const float ApplySpeedY;  // retail default: -5.0f (@ 0x83f8aea0)
extern const float ApplySpeedXZ;  // retail default: 0.5f (@ 0x83f8aea4)
extern const float DelayFrame;  // retail default: 2.0f (@ 0x83f8aea8)
extern const float ApplySideVelDegThreshold;  // retail default: 0.58f (@ 0x83f8aeac)
extern const sead::SafeString GroundLayerHitMask;
extern const float NormalDegThreshold;  // retail default: 15.0f (@ 0x83f8aeb0)
extern const float SupportPointDistanceThrshldMin;  // retail default: 0.05f (@ 0x83f8aeb4)
extern const sead::SafeString NoSlipUserShapeTagMask;
extern const bool DisableNearGroundRayCast;  // retail default: true (@ 0x83f8aeb8)
extern const float UnstuckAngleDeg;  // retail default: 71.5f (@ 0x83f8aebc)
extern const bool DisableNearGroundShapeCast;  // retail default: false (@ 0x83f8aec0)
extern const bool AllowIdleFlatSurfaceUnstuck;  // retail default: true (@ 0x83f8aec1)
extern const float ShapeCastLength;  // retail default: 0.15f (@ 0x83f8aec4)
extern const float OptionalRate;  // retail default: 0.25f (@ 0x83f8aec8)
extern const float ForwardSpeedThreshold;  // retail default: 0.02f (@ 0x83f8aecc)
extern const float SupportedInFrontCosThreshold;  // retail default: 90.0f (@ 0x83f8aed0)
extern const bool UnstuckParallelMovingFarGround;  // retail default: false (@ 0x83f8aed4)
extern const float SlopeEdgeMoveDirDegThreshold;  // retail default: 20.0f (@ 0x83f8aed8)
extern const bool DisableInSmallGap;  // retail default: false (@ 0x83f8aedc)
extern const float SupportPointDistanceThrshldMax;  // retail default: 0.4f (@ 0x83f8aee0)
extern const float NegateSupportDegThreshold;  // retail default: 135.0f (@ 0x83f8aee4)
extern const float NegateSupportShapeRadius;  // retail default: 0.35f (@ 0x83f8aee8)
}  // namespace CharacterUpdateGroundEdgeUnstuckerParamDefaults

pp::VisitResult CharacterUpdateGroundEdgeUnstuckerParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, CharacterUpdateGroundEdgeUnstuckerParamKeys::Key, m##Key, &CharacterUpdateGroundEdgeUnstuckerParam::m##Key##Override, \
                             Index, CharacterUpdateGroundEdgeUnstuckerParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, UnstuckerType, 0);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, ApplySpeedY, 1);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, ApplySpeedXZ, 2);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, DelayFrame, 3);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, ApplySideVelDegThreshold, 4);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, GroundLayerHitMask, 5);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, NormalDegThreshold, 6);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, SupportPointDistanceThrshldMin, 7);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, NoSlipUserShapeTagMask, 8);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, DisableNearGroundRayCast, 9);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, UnstuckAngleDeg, 10);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, DisableNearGroundShapeCast, 11);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, AllowIdleFlatSurfaceUnstuck, 12);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, ShapeCastLength, 13);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, OptionalRate, 14);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, ForwardSpeedThreshold, 15);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, SupportedInFrontCosThreshold, 16);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, UnstuckParallelMovingFarGround, 17);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, SlopeEdgeMoveDirDegThreshold, 18);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, DisableInSmallGap, 19);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, SupportPointDistanceThrshldMax, 20);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, NegateSupportDegThreshold, 21);
    VISIT_FIELD(CharacterUpdateGroundEdgeUnstuckerParam, NegateSupportShapeRadius, 22);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
