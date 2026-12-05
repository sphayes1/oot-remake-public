#include "game/param/component/PlacementMotionParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::PlacementMotionParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::PlacementMotionParamBuryMotionTypeValue>;
extern template class TypedParam<game::component::PlacementMotionParamForcePlacementMotionTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) PlacementMotionParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char ForcePlacementMotionType[] = "ForcePlacementMotionType";
inline constexpr char BuryMotionType[] = "BuryMotionType";
inline constexpr char ForbitDefaultMotion[] = "ForbitDefaultMotion";
inline constexpr char ForbitSoftFixedMotion[] = "ForbitSoftFixedMotion";
inline constexpr char ForbitBuriedMotion[] = "ForbitBuriedMotion";
inline constexpr char PullOutVelocityY[] = "PullOutVelocityY";
inline constexpr char NoHitOnFixedPlacement[] = "NoHitOnFixedPlacement";
inline constexpr char RemoveConstraintIfScaleChanged[] = "RemoveConstraintIfScaleChanged";
inline constexpr char PullingOutAsFullBuried[] = "PullingOutAsFullBuried";
inline constexpr char IsOverwritePullingOutDir[] = "IsOverwritePullingOutDir";
inline constexpr char OverwritePullingOutDir[] = "OverwritePullingOutDir";
inline constexpr char SubBodyNoTrackingMotion[] = "SubBodyNoTrackingMotion";
}  // namespace PlacementMotionParamKeys

namespace __attribute__((visibility("hidden"))) PlacementMotionParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const PlacementMotionParamForcePlacementMotionTypeValue ForcePlacementMotionType;
extern const PlacementMotionParamBuryMotionTypeValue BuryMotionType;
extern const bool ForbitDefaultMotion;  // retail default: false (@ 0x83f168c4)
extern const bool ForbitSoftFixedMotion;  // retail default: false (@ 0x83f168c5)
extern const bool ForbitBuriedMotion;  // retail default: false (@ 0x83f168c6)
extern const float PullOutVelocityY;  // retail default: 18.0f (@ 0x83f168c8)
extern const bool NoHitOnFixedPlacement;  // retail default: false (@ 0x83f168cc)
extern const bool RemoveConstraintIfScaleChanged;  // retail default: false (@ 0x83f168cd)
extern const bool PullingOutAsFullBuried;  // retail default: false (@ 0x83f168ce)
extern const bool IsOverwritePullingOutDir;  // retail default: false (@ 0x83f168cf)
extern const sead::Vector3f OverwritePullingOutDir;
extern const bool SubBodyNoTrackingMotion;  // retail default: false (@ 0x83f168dc)
}  // namespace PlacementMotionParamDefaults

pp::VisitResult PlacementMotionParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, PlacementMotionParamKeys::Key, m##Key, &PlacementMotionParam::m##Key##Override, \
                             Index, PlacementMotionParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(PlacementMotionParam, ForcePlacementMotionType, 0);
    VISIT_FIELD(PlacementMotionParam, BuryMotionType, 1);
    VISIT_FIELD(PlacementMotionParam, ForbitDefaultMotion, 2);
    VISIT_FIELD(PlacementMotionParam, ForbitSoftFixedMotion, 3);
    VISIT_FIELD(PlacementMotionParam, ForbitBuriedMotion, 4);
    VISIT_FIELD(PlacementMotionParam, PullOutVelocityY, 5);
    VISIT_FIELD(PlacementMotionParam, NoHitOnFixedPlacement, 6);
    VISIT_FIELD(PlacementMotionParam, RemoveConstraintIfScaleChanged, 7);
    VISIT_FIELD(PlacementMotionParam, PullingOutAsFullBuried, 8);
    VISIT_FIELD(PlacementMotionParam, IsOverwritePullingOutDir, 9);
    VISIT_FIELD(PlacementMotionParam, OverwritePullingOutDir, 10);
    VISIT_FIELD(PlacementMotionParam, SubBodyNoTrackingMotion, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
