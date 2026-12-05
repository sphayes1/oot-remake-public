#include "game/param/component/NavMeshObjectUnitParam.h"

namespace pp {
template <> struct ParamParent<game::component::NavMeshObjectUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::NavMeshObjectUnitParamSilhouetteModeValue>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) NavMeshObjectUnitParamKeys {
inline constexpr char IsUseAlias[] = "IsUseAlias";
inline constexpr char Alias[] = "Alias";
inline constexpr char ControllerName[] = "ControllerName";
inline constexpr char RigidBodyName[] = "RigidBodyName";
inline constexpr char SilhouetteMode[] = "SilhouetteMode";
inline constexpr char PaintedMaterial[] = "PaintedMaterial";
inline constexpr char IsPaintOwnerId[] = "IsPaintOwnerId";
inline constexpr char IsCreateObstacle[] = "IsCreateObstacle";
inline constexpr char IsForceEnableObstacle[] = "IsForceEnableObstacle";
inline constexpr char IsAddToWorldOnReset[] = "IsAddToWorldOnReset";
inline constexpr char SilhouetteExpantion[] = "SilhouetteExpantion";
inline constexpr char SilhouetteDetailLevel[] = "SilhouetteDetailLevel";
inline constexpr char IsIgnoreOverflow[] = "IsIgnoreOverflow";
}  // namespace NavMeshObjectUnitParamKeys

namespace __attribute__((visibility("hidden"))) NavMeshObjectUnitParamDefaults {
extern const bool IsUseAlias;  // retail default: false (@ 0x83f1659c)
extern const sead::SafeString Alias;
extern const sead::SafeString ControllerName;
extern const sead::SafeString RigidBodyName;
extern const NavMeshObjectUnitParamSilhouetteModeValue SilhouetteMode;
extern const sead::SafeString PaintedMaterial;
extern const bool IsPaintOwnerId;  // retail default: true (@ 0x83f165a4)
extern const bool IsCreateObstacle;  // retail default: false (@ 0x83f165a5)
extern const bool IsForceEnableObstacle;  // retail default: false (@ 0x83f165a6)
extern const bool IsAddToWorldOnReset;  // retail default: true (@ 0x83f165a7)
extern const float SilhouetteExpantion;  // retail default: -1.0f (@ 0x83f165a8)
extern const int SilhouetteDetailLevel;  // retail default: 0 (@ 0x83f165ac)
extern const bool IsIgnoreOverflow;  // retail default: false (@ 0x83f165b0)
}  // namespace NavMeshObjectUnitParamDefaults

pp::VisitResult NavMeshObjectUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, NavMeshObjectUnitParamKeys::Key, m##Key, &NavMeshObjectUnitParam::m##Key##Override, \
                             Index, NavMeshObjectUnitParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NavMeshObjectUnitParam, IsUseAlias, 0);
    VISIT_FIELD(NavMeshObjectUnitParam, Alias, 1);
    VISIT_FIELD(NavMeshObjectUnitParam, ControllerName, 2);
    VISIT_FIELD(NavMeshObjectUnitParam, RigidBodyName, 3);
    VISIT_FIELD(NavMeshObjectUnitParam, SilhouetteMode, 4);
    VISIT_FIELD(NavMeshObjectUnitParam, PaintedMaterial, 5);
    VISIT_FIELD(NavMeshObjectUnitParam, IsPaintOwnerId, 6);
    VISIT_FIELD(NavMeshObjectUnitParam, IsCreateObstacle, 7);
    VISIT_FIELD(NavMeshObjectUnitParam, IsForceEnableObstacle, 8);
    VISIT_FIELD(NavMeshObjectUnitParam, IsAddToWorldOnReset, 9);
    VISIT_FIELD(NavMeshObjectUnitParam, SilhouetteExpantion, 10);
    VISIT_FIELD(NavMeshObjectUnitParam, SilhouetteDetailLevel, 11);
    VISIT_FIELD(NavMeshObjectUnitParam, IsIgnoreOverflow, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
