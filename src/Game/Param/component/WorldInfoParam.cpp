#include "game/param/component/WorldInfoParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::WorldInfoParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) WorldInfoParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char UseActorPos[] = "UseActorPos";
inline constexpr char FloorVoxelSearchDistance[] = "FloorVoxelSearchDistance";
inline constexpr char IsSearchAroundVoxel[] = "IsSearchAroundVoxel";
inline constexpr char NotInvalideFarVoxel[] = "NotInvalideFarVoxel";
inline constexpr char IsPrioritizingValidRoomIdxVoxel[] = "IsPrioritizingValidRoomIdxVoxel";
inline constexpr char VoxelQueryOffsetY[] = "VoxelQueryOffsetY";
inline constexpr char IsCheckInShadow[] = "IsCheckInShadow";
inline constexpr char CheckShadowByVolume[] = "CheckShadowByVolume";
inline constexpr char IsSelfUnderroof[] = "IsSelfUnderroof";
inline constexpr char WindScale[] = "WindScale";
inline constexpr char WindScaleInDoor[] = "WindScaleInDoor";
inline constexpr char IsCheckWet[] = "IsCheckWet";
inline constexpr char InWaterClothSway[] = "InWaterClothSway";
inline constexpr char SplashWaterCheckRayStartYOffset[] = "SplashWaterCheckRayStartYOffset";
}  // namespace WorldInfoParamKeys

namespace __attribute__((visibility("hidden"))) WorldInfoParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const bool UseActorPos;  // retail default: false (@ 0x83f17ec0)
extern const float FloorVoxelSearchDistance;  // retail default: 250.0f (@ 0x83f17ec4)
extern const bool IsSearchAroundVoxel;  // retail default: false (@ 0x83f17ec8)
extern const bool NotInvalideFarVoxel;  // retail default: false (@ 0x83f17ec9)
extern const bool IsPrioritizingValidRoomIdxVoxel;  // retail default: false (@ 0x83f17eca)
extern const float VoxelQueryOffsetY;  // retail default: 0.6f (@ 0x83f17ecc)
extern const bool IsCheckInShadow;  // retail default: false (@ 0x83f17ed0)
extern const bool CheckShadowByVolume;  // retail default: false (@ 0x83f17ed1)
extern const bool IsSelfUnderroof;  // retail default: false (@ 0x83f17ed2)
extern const float WindScale;  // retail default: 1.5f (@ 0x83f17ed4)
extern const float WindScaleInDoor;  // retail default: 0.5f (@ 0x83f17ed8)
extern const bool IsCheckWet;  // retail default: false (@ 0x83f17edc)
extern const float InWaterClothSway;  // retail default: 0.0f (@ 0x83f17ee0)
extern const float SplashWaterCheckRayStartYOffset;  // retail default: 0.0f (@ 0x83f17ee4)
}  // namespace WorldInfoParamDefaults

pp::VisitResult WorldInfoParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, WorldInfoParamKeys::Key, m##Key, &WorldInfoParam::m##Key##Override, \
                             Index, WorldInfoParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(WorldInfoParam, UseActorPos, 0);
    VISIT_FIELD(WorldInfoParam, FloorVoxelSearchDistance, 1);
    VISIT_FIELD(WorldInfoParam, IsSearchAroundVoxel, 2);
    VISIT_FIELD(WorldInfoParam, NotInvalideFarVoxel, 3);
    VISIT_FIELD(WorldInfoParam, IsPrioritizingValidRoomIdxVoxel, 4);
    VISIT_FIELD(WorldInfoParam, VoxelQueryOffsetY, 5);
    VISIT_FIELD(WorldInfoParam, IsCheckInShadow, 6);
    VISIT_FIELD(WorldInfoParam, CheckShadowByVolume, 7);
    VISIT_FIELD(WorldInfoParam, IsSelfUnderroof, 8);
    VISIT_FIELD(WorldInfoParam, WindScale, 9);
    VISIT_FIELD(WorldInfoParam, WindScaleInDoor, 10);
    VISIT_FIELD(WorldInfoParam, IsCheckWet, 11);
    VISIT_FIELD(WorldInfoParam, InWaterClothSway, 12);
    VISIT_FIELD(WorldInfoParam, SplashWaterCheckRayStartYOffset, 13);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
