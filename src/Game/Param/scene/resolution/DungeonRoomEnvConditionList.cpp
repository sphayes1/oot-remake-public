#include "game/param/scene/DungeonRoomEnvConditionList.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) DungeonRoomEnvConditionListKeys {
inline constexpr char GameDataCondition[] = "GameDataCondition";
inline constexpr char EnvParamFile[] = "EnvParamFile";
}  // namespace DungeonRoomEnvConditionListKeys

pp::VisitResult DungeonRoomEnvConditionList::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DungeonRoomEnvConditionListKeys::GameDataCondition, getGameDataCondition())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DungeonRoomEnvConditionListKeys::EnvParamFile, getEnvParamFile()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
