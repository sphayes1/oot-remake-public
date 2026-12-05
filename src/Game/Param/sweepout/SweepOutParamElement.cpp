#include "game/param/sweepout/SweepOutParamElement.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::sweepout::SweepOutParamElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::sweepout::SweepOutParamElementNoHitTypeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::sweepout {

namespace __attribute__((visibility("hidden"))) SweepOutParamElementKeys {
inline constexpr char IsUseAllRigidBodysForNoHit[] = "IsUseAllRigidBodysForNoHit";
inline constexpr char IsUseAllOnlyCctForNoHit[] = "IsUseAllOnlyCctForNoHit";
inline constexpr char NoSweepOutOverlapActors[] = "NoSweepOutOverlapActors";
inline constexpr char SweepOutTimeOutFrame[] = "SweepOutTimeOutFrame";
inline constexpr char SweepOutSpeedMps[] = "SweepOutSpeedMps";
inline constexpr char NoHitType[] = "NoHitType";
inline constexpr char LayerHitMask[] = "LayerHitMask";
inline constexpr char SubLayerHitMask[] = "SubLayerHitMask";
inline constexpr char InvalidKeepGroundLayerHit[] = "InvalidKeepGroundLayerHit";
inline constexpr char IsUseReentryDefence[] = "IsUseReentryDefence";
inline constexpr char IsCheckOverlapOtherThanDynamic[] = "IsCheckOverlapOtherThanDynamic";
inline constexpr char DynamicNoHitRigidBodyNum[] = "DynamicNoHitRigidBodyNum";
inline constexpr char IsUseRopeForNoHit[] = "IsUseRopeForNoHit";
}  // namespace SweepOutParamElementKeys

namespace __attribute__((visibility("hidden"))) SweepOutParamElementDefaults {
extern const bool IsUseAllRigidBodysForNoHit;  // retail default: false (@ 0x83f21ad0)
extern const bool IsUseAllOnlyCctForNoHit;  // retail default: false (@ 0x83f21ad1)
extern const bool NoSweepOutOverlapActors;  // retail default: false (@ 0x83f21ad2)
extern const float SweepOutTimeOutFrame;  // retail default: 60.0f (@ 0x83f21ad4)
extern const float SweepOutSpeedMps;  // retail default: 5.0f (@ 0x83f21ad8)
extern const SweepOutParamElementNoHitTypeValue NoHitType;
extern const sead::SafeString LayerHitMask;
extern const sead::SafeString SubLayerHitMask;
extern const bool InvalidKeepGroundLayerHit;  // retail default: false (@ 0x83f21ae0)
extern const bool IsUseReentryDefence;  // retail default: false (@ 0x83f21ae1)
extern const bool IsCheckOverlapOtherThanDynamic;  // retail default: false (@ 0x83f21ae2)
extern const int DynamicNoHitRigidBodyNum;  // retail default: 0 (@ 0x83f21ae4)
extern const bool IsUseRopeForNoHit;  // retail default: false (@ 0x83f21ae8)
}  // namespace SweepOutParamElementDefaults

pp::VisitResult SweepOutParamElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP((Index) - 1, visitor.field<Owner>(this, SweepOutParamElementKeys::Key, m##Key, &SweepOutParamElement::m##Key##Override, \
                             Index, SweepOutParamElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SweepOutParamElement, IsUseAllRigidBodysForNoHit, 1);
    VISIT_FIELD(SweepOutParamElement, IsUseAllOnlyCctForNoHit, 2);
    VISIT_FIELD(SweepOutParamElement, NoSweepOutOverlapActors, 5);
    VISIT_FIELD(SweepOutParamElement, SweepOutTimeOutFrame, 6);
    VISIT_FIELD(SweepOutParamElement, SweepOutSpeedMps, 7);
    VISIT_FIELD(SweepOutParamElement, NoHitType, 8);
    VISIT_FIELD(SweepOutParamElement, LayerHitMask, 9);
    VISIT_FIELD(SweepOutParamElement, SubLayerHitMask, 10);
    VISIT_FIELD(SweepOutParamElement, InvalidKeepGroundLayerHit, 11);
    VISIT_FIELD(SweepOutParamElement, IsUseReentryDefence, 12);
    VISIT_FIELD(SweepOutParamElement, IsCheckOverlapOtherThanDynamic, 14);
    VISIT_FIELD(SweepOutParamElement, DynamicNoHitRigidBodyNum, 15);
    VISIT_FIELD(SweepOutParamElement, IsUseRopeForNoHit, 16);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sweepout
