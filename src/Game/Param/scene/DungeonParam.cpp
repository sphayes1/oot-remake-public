#include "game/param/scene/DungeonParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::scene::DungeonParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::scene::DungeonParamNaviHelpHeaderValue>;
extern template class TypedParam<game::scene::DungeonParamTargetGameDataValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) DungeonParamKeys {
inline constexpr char TargetGameData[] = "TargetGameData";
inline constexpr char NaviHelpHeader[] = "NaviHelpHeader";
inline constexpr char ClearGameData[] = "ClearGameData";
inline constexpr char IsFieldData[] = "IsFieldData";
}  // namespace DungeonParamKeys

namespace __attribute__((visibility("hidden"))) DungeonParamDefaults {
extern const DungeonParamTargetGameDataValue TargetGameData;
extern const DungeonParamNaviHelpHeaderValue NaviHelpHeader;
extern const sead::SafeString ClearGameData;
extern const bool IsFieldData;  // retail default: false (@ 0x83f2d364)
}  // namespace DungeonParamDefaults

pp::VisitResult DungeonParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DungeonParamKeys::Key, m##Key, &DungeonParam::m##Key##Override, \
                             Index, DungeonParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DungeonParam, TargetGameData, 0);
    VISIT_FIELD(DungeonParam, NaviHelpHeader, 1);
    VISIT_FIELD(DungeonParam, ClearGameData, 2);
    VISIT_FIELD(DungeonParam, IsFieldData, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
