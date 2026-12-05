#include "game/param/component/WeakPointUserParam.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<game::component::WeakPointUserParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) WeakPointUserParamKeys {
inline constexpr char RequestIfAllWeakPointAreDead[] = "RequestIfAllWeakPointAreDead";
}  // namespace WeakPointUserParamKeys

namespace __attribute__((visibility("hidden"))) WeakPointUserParamDefaults {
extern const bool RequestIfAllWeakPointAreDead;  // retail default: false (@ 0x83f17e34)
}  // namespace WeakPointUserParamDefaults

pp::VisitResult WeakPointUserParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<WeakPointUserParam>(this, WeakPointUserParamKeys::RequestIfAllWeakPointAreDead, mRequestIfAllWeakPointAreDead,
            &WeakPointUserParam::mRequestIfAllWeakPointAreDeadOverride, 1, WeakPointUserParamDefaults::RequestIfAllWeakPointAreDead))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
