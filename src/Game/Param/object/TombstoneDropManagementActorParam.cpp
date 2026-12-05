#include "game/param/object/TombstoneDropManagementActorParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::TombstoneDropManagementActorParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<sead::Vector3f>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) TombstoneDropManagementActorParamKeys {
inline constexpr char DropItemSpawnPosOffset[] = "DropItemSpawnPosOffset";
inline constexpr char EnemySpawnPosOffset[] = "EnemySpawnPosOffset";
}

namespace TombstoneDropManagementActorParamDefaults {
extern __attribute__((visibility("hidden"))) const sead::Vector3f DropItemSpawnPosOffset;
extern __attribute__((visibility("hidden"))) const sead::Vector3f EnemySpawnPosOffset;
}

pp::VisitResult TombstoneDropManagementActorParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<TombstoneDropManagementActorParam>(this, TombstoneDropManagementActorParamKeys::DropItemSpawnPosOffset, mDropItemSpawnPosOffset, &TombstoneDropManagementActorParam::mDropItemSpawnPosOffsetOverride, 1, TombstoneDropManagementActorParamDefaults::DropItemSpawnPosOffset))
        return pp::VisitResult::Stop;
    return visitor.field<TombstoneDropManagementActorParam>(this, TombstoneDropManagementActorParamKeys::EnemySpawnPosOffset, mEnemySpawnPosOffset, &TombstoneDropManagementActorParam::mEnemySpawnPosOffsetOverride, 2, TombstoneDropManagementActorParamDefaults::EnemySpawnPosOffset) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult TombstoneDropManagementActorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(TombstoneDropManagementActorParamKeys::DropItemSpawnPosOffset, getDropItemSpawnPosOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(TombstoneDropManagementActorParamKeys::EnemySpawnPosOffset, getEnemySpawnPosOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
