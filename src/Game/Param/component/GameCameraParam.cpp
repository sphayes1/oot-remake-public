#include "game/param/component/GameCameraParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::component { class CameraParam; }

namespace pp {
template <> struct ParamParent<game::component::GameCameraParam> { using Type = engine::component::CameraParam; };
extern template class ParamClassInfo<engine::component::CameraParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) GameCameraParamKeys {
inline constexpr char IsUseEngine[] = "IsUseEngine";
inline constexpr char IsOutsourceUpdateCamera[] = "IsOutsourceUpdateCamera";
inline constexpr char IsOutsourceApplyMtxToActor[] = "IsOutsourceApplyMtxToActor";
inline constexpr char IsUseCameraCollision[] = "IsUseCameraCollision";
inline constexpr char IsUseCameraAlpha[] = "IsUseCameraAlpha";
inline constexpr char IsUseCollisionForElasticBody[] = "IsUseCollisionForElasticBody";
inline constexpr char SphereColRadiusForElasticBody[] = "SphereColRadiusForElasticBody";
inline constexpr char DefaultNear[] = "DefaultNear";
inline constexpr char DefaultFar[] = "DefaultFar";
inline constexpr char DefaultFovy[] = "DefaultFovy";
inline constexpr char DefaultAspect[] = "DefaultAspect";
inline constexpr char DefaultOffsetX[] = "DefaultOffsetX";
inline constexpr char DefaultOffsetY[] = "DefaultOffsetY";
}  // namespace GameCameraParamKeys

namespace __attribute__((visibility("hidden"))) GameCameraParamDefaults {
extern const bool IsUseEngine;  // retail default: false (@ 0x83f15db5)
extern const bool IsOutsourceUpdateCamera;  // retail default: false (@ 0x83f15db6)
extern const bool IsOutsourceApplyMtxToActor;  // retail default: false (@ 0x83f15db7)
extern const bool IsUseCameraCollision;  // retail default: false (@ 0x83f15db8)
extern const bool IsUseCameraAlpha;  // retail default: false (@ 0x83f15db9)
extern const bool IsUseCollisionForElasticBody;  // retail default: false (@ 0x83f15dba)
extern const float SphereColRadiusForElasticBody;  // retail default: 0.3f (@ 0x83f15dbc)
extern const float DefaultNear;  // retail default: 0.1f (@ 0x83f15dc0)
extern const float DefaultFar;  // retail default: 25000.0f (@ 0x83f15dc4)
extern const float DefaultFovy;  // retail default: 50.0f (@ 0x83f15dc8)
extern const float DefaultAspect;  // retail default: 1.77778f (@ 0x83f15dcc)
extern const float DefaultOffsetX;  // retail default: 0.0f (@ 0x83f15dd0)
extern const float DefaultOffsetY;  // retail default: 0.0f (@ 0x83f15dd4)
}  // namespace GameCameraParamDefaults

pp::VisitResult GameCameraParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, GameCameraParamKeys::Key, m##Key, &GameCameraParam::m##Key##Override, \
                             Index, GameCameraParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GameCameraParam, IsUseEngine, 0);
    VISIT_FIELD(GameCameraParam, IsOutsourceUpdateCamera, 1);
    VISIT_FIELD(GameCameraParam, IsOutsourceApplyMtxToActor, 2);
    VISIT_FIELD(GameCameraParam, IsUseCameraCollision, 3);
    VISIT_FIELD(GameCameraParam, IsUseCameraAlpha, 4);
    VISIT_FIELD(GameCameraParam, IsUseCollisionForElasticBody, 5);
    VISIT_FIELD(GameCameraParam, SphereColRadiusForElasticBody, 6);
    VISIT_FIELD(GameCameraParam, DefaultNear, 7);
    VISIT_FIELD(GameCameraParam, DefaultFar, 8);
    VISIT_FIELD(GameCameraParam, DefaultFovy, 9);
    VISIT_FIELD(GameCameraParam, DefaultAspect, 10);
    VISIT_FIELD(GameCameraParam, DefaultOffsetX, 11);
    VISIT_FIELD(GameCameraParam, DefaultOffsetY, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult GameCameraParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(GameCameraParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(IsUseEngine);
    VISIT_VALUE(IsOutsourceUpdateCamera);
    VISIT_VALUE(IsOutsourceApplyMtxToActor);
    VISIT_VALUE(IsUseCameraCollision);
    VISIT_VALUE(IsUseCameraAlpha);
    VISIT_VALUE(IsUseCollisionForElasticBody);
    VISIT_VALUE(SphereColRadiusForElasticBody);
    VISIT_VALUE(DefaultNear);
    VISIT_VALUE(DefaultFar);
    VISIT_VALUE(DefaultFovy);
    VISIT_VALUE(DefaultAspect);
    VISIT_VALUE(DefaultOffsetX);
    VISIT_VALUE(DefaultOffsetY);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::component
