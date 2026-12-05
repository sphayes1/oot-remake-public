#include "game/param/wm/ResDebugPreset.h"
#include "pp/ppParamVisitProfile.h"

namespace pp { class CombinationDataCellBase; }

namespace pp {
template <> struct ParamParent<game::wm::ResDebugPreset> { using Type = pp::CombinationDataCellBase; };
extern template class ParamClassInfo<pp::CombinationDataCellBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) ResDebugPresetKeys {
inline constexpr char World[] = "World";
inline constexpr char EnvPalette[] = "EnvPalette";
inline constexpr char EnvTimeTable[] = "EnvTimeTable";
inline constexpr char Time[] = "Time";
}  // namespace ResDebugPresetKeys

namespace __attribute__((visibility("hidden"))) ResDebugPresetDefaults {
extern const sead::SafeString World;
extern const sead::SafeString EnvPalette;
extern const sead::SafeString EnvTimeTable;
extern const int Time;  // retail default: -1 (@ 0x83f37bd8)
}  // namespace ResDebugPresetDefaults

pp::VisitResult ResDebugPreset::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ResDebugPresetKeys::Key, m##Key, &ResDebugPreset::m##Key##Override, \
                             Index, ResDebugPresetDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ResDebugPreset, World, 0);
    VISIT_FIELD(ResDebugPreset, EnvPalette, 1);
    VISIT_FIELD(ResDebugPreset, EnvTimeTable, 2);
    VISIT_FIELD(ResDebugPreset, Time, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
