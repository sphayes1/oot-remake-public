#include "game/param/scene/SystemCullingMgr.h"

namespace pp {
template <> struct ParamParent<game::scene::SystemCullingMgr> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::scene::SystemCullingMgr>();
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) SystemCullingMgrKeys {
inline constexpr char NewProperty00[] = "NewProperty00";
}  // namespace SystemCullingMgrKeys

namespace __attribute__((visibility("hidden"))) SystemCullingMgrDefaults {
extern const int NewProperty00;  // retail default: 0 (@ 0x83f2172c)
}  // namespace SystemCullingMgrDefaults

pp::VisitResult SystemCullingMgr::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<SystemCullingMgr>(this, SystemCullingMgrKeys::NewProperty00, mNewProperty00,
            &SystemCullingMgr::mNewProperty00Override, 0, SystemCullingMgrDefaults::NewProperty00))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
