#include "game/param/scene/DungeonRoomEnvParam.h"

namespace pp {
template <> struct ParamParent<game::scene::DungeonRoomEnvParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) DungeonRoomEnvParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char BlindRoom[] = "BlindRoom";
inline constexpr char IsEnvScorching[] = "IsEnvScorching";
inline constexpr char IsEnvCold[] = "IsEnvCold";
inline constexpr char IsEnvSandStorm[] = "IsEnvSandStorm";
inline constexpr char IsHotSpot[] = "IsHotSpot";
inline constexpr char ResEnvPaletteAreaUnique[] = "ResEnvPaletteAreaUnique";
}  // namespace DungeonRoomEnvParamKeys

namespace __attribute__((visibility("hidden"))) DungeonRoomEnvParamDefaults {
extern const sead::SafeString Name;
extern const bool BlindRoom;  // retail default: false (@ 0x83f2d365)
extern const bool IsEnvScorching;  // retail default: false (@ 0x83f2d366)
extern const bool IsEnvCold;  // retail default: false (@ 0x83f2d367)
extern const bool IsEnvSandStorm;  // retail default: false (@ 0x83f2d368)
extern const bool IsHotSpot;  // retail default: false (@ 0x83f2d369)
extern const sead::SafeString ResEnvPaletteAreaUnique;
}  // namespace DungeonRoomEnvParamDefaults

pp::VisitResult DungeonRoomEnvParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DungeonRoomEnvParamKeys::Key, m##Key, &DungeonRoomEnvParam::m##Key##Override, \
                             Index, DungeonRoomEnvParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DungeonRoomEnvParam, Name, 0);
    VISIT_FIELD(DungeonRoomEnvParam, BlindRoom, 1);
    VISIT_FIELD(DungeonRoomEnvParam, IsEnvScorching, 2);
    VISIT_FIELD(DungeonRoomEnvParam, IsEnvCold, 3);
    VISIT_FIELD(DungeonRoomEnvParam, IsEnvSandStorm, 4);
    VISIT_FIELD(DungeonRoomEnvParam, IsHotSpot, 5);
    VISIT_FIELD(DungeonRoomEnvParam, ResEnvPaletteAreaUnique, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
