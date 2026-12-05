#include "game/param/navmesh/NavMeshSceneAndConditionUnit.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::navmesh {

namespace __attribute__((visibility("hidden"))) NavMeshSceneAndConditionUnitKeys {
inline constexpr char SceneName[] = "SceneName";
inline constexpr char ConditionGameDataPath[] = "ConditionGameDataPath";
inline constexpr char IsReverseCondition[] = "IsReverseCondition";
}  // namespace NavMeshSceneAndConditionUnitKeys

pp::VisitResult NavMeshSceneAndConditionUnit::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(NavMeshSceneAndConditionUnitKeys::SceneName, getSceneName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(NavMeshSceneAndConditionUnitKeys::ConditionGameDataPath, getConditionGameDataPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(NavMeshSceneAndConditionUnitKeys::IsReverseCondition, getIsReverseCondition()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::navmesh
