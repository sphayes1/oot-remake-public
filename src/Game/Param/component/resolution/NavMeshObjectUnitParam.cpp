#include "game/param/component/NavMeshObjectUnitParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<game::component::NavMeshObjectUnitParamSilhouetteModeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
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

pp::VisitResult NavMeshObjectUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(NavMeshObjectUnitParamKeys::IsUseAlias, getIsUseAlias()))
        return pp::VisitResult::Stop;
    if (visitor.field(NavMeshObjectUnitParamKeys::Alias, getAlias()))
        return pp::VisitResult::Stop;
    if (visitor.field(NavMeshObjectUnitParamKeys::ControllerName, getControllerName()))
        return pp::VisitResult::Stop;
    if (visitor.field(NavMeshObjectUnitParamKeys::RigidBodyName, getRigidBodyName()))
        return pp::VisitResult::Stop;
    if (visitor.field(NavMeshObjectUnitParamKeys::SilhouetteMode, getSilhouetteMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(NavMeshObjectUnitParamKeys::PaintedMaterial, getPaintedMaterial()))
        return pp::VisitResult::Stop;
    if (visitor.field(NavMeshObjectUnitParamKeys::IsPaintOwnerId, getIsPaintOwnerId()))
        return pp::VisitResult::Stop;
    if (visitor.field(NavMeshObjectUnitParamKeys::IsCreateObstacle, getIsCreateObstacle()))
        return pp::VisitResult::Stop;
    if (visitor.field(NavMeshObjectUnitParamKeys::IsForceEnableObstacle, getIsForceEnableObstacle()))
        return pp::VisitResult::Stop;
    if (visitor.field(NavMeshObjectUnitParamKeys::IsAddToWorldOnReset, getIsAddToWorldOnReset()))
        return pp::VisitResult::Stop;
    if (visitor.field(NavMeshObjectUnitParamKeys::SilhouetteExpantion, getSilhouetteExpantion()))
        return pp::VisitResult::Stop;
    if (visitor.field(NavMeshObjectUnitParamKeys::SilhouetteDetailLevel, getSilhouetteDetailLevel()))
        return pp::VisitResult::Stop;
    if (visitor.field(NavMeshObjectUnitParamKeys::IsIgnoreOverflow, getIsIgnoreOverflow()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
