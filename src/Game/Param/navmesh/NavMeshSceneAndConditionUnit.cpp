#include "game/param/navmesh/NavMeshSceneAndConditionUnit.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::navmesh::NavMeshSceneAndConditionUnit> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::navmesh {

namespace __attribute__((visibility("hidden"))) NavMeshSceneAndConditionUnitKeys {
inline constexpr char SceneName[] = "SceneName";
inline constexpr char ConditionGameDataPath[] = "ConditionGameDataPath";
inline constexpr char IsReverseCondition[] = "IsReverseCondition";
}  // namespace NavMeshSceneAndConditionUnitKeys

namespace __attribute__((visibility("hidden"))) NavMeshSceneAndConditionUnitDefaults {
extern const sead::SafeString SceneName;
extern const sead::SafeString ConditionGameDataPath;
extern const bool IsReverseCondition;  // retail default: false (@ 0x83f1f720)
}  // namespace NavMeshSceneAndConditionUnitDefaults

pp::VisitResult NavMeshSceneAndConditionUnit::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, NavMeshSceneAndConditionUnitKeys::Key, m##Key, &NavMeshSceneAndConditionUnit::m##Key##Override, \
                             Index, NavMeshSceneAndConditionUnitDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(NavMeshSceneAndConditionUnit, SceneName, 0);
    VISIT_FIELD(NavMeshSceneAndConditionUnit, ConditionGameDataPath, 1);
    VISIT_FIELD(NavMeshSceneAndConditionUnit, IsReverseCondition, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::navmesh
