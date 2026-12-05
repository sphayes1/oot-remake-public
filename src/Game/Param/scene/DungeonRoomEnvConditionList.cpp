#include "game/param/scene/DungeonRoomEnvConditionList.h"

namespace pp {
template <> struct ParamParent<game::scene::DungeonRoomEnvConditionList> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) DungeonRoomEnvConditionListKeys {
inline constexpr char GameDataCondition[] = "GameDataCondition";
inline constexpr char EnvParamFile[] = "EnvParamFile";
}  // namespace DungeonRoomEnvConditionListKeys

namespace __attribute__((visibility("hidden"))) DungeonRoomEnvConditionListDefaults {
extern const sead::SafeString GameDataCondition;
extern const sead::SafeString EnvParamFile;
}  // namespace DungeonRoomEnvConditionListDefaults

pp::VisitResult DungeonRoomEnvConditionList::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DungeonRoomEnvConditionList>(this, DungeonRoomEnvConditionListKeys::GameDataCondition, mGameDataCondition,
            &DungeonRoomEnvConditionList::mGameDataConditionOverride, 0, DungeonRoomEnvConditionListDefaults::GameDataCondition))
        return pp::VisitResult::Stop;
    if (visitor.field<DungeonRoomEnvConditionList>(this, DungeonRoomEnvConditionListKeys::EnvParamFile, mEnvParamFile,
            &DungeonRoomEnvConditionList::mEnvParamFileOverride, 1, DungeonRoomEnvConditionListDefaults::EnvParamFile))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
