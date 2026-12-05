#include "game/param/scene/DungeonMgr.h"

namespace pp {
template <> struct ParamParent<game::scene::DungeonMgr> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::scene::DungeonMgr>();
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) DungeonMgrKeys {
inline constexpr char IsNoTimer[] = "IsNoTimer";
}  // namespace DungeonMgrKeys

namespace __attribute__((visibility("hidden"))) DungeonMgrDefaults {
extern const bool IsNoTimer;  // retail default: false (@ 0x83f2d358)
}  // namespace DungeonMgrDefaults

pp::VisitResult DungeonMgr::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DungeonMgr>(this, DungeonMgrKeys::IsNoTimer, mIsNoTimer,
            &DungeonMgr::mIsNoTimerOverride, 1, DungeonMgrDefaults::IsNoTimer))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
