#include "game/param/component/WeakPointParam.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<game::component::WeakPointParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) WeakPointParamKeys {
inline constexpr char IsExtendedSettings[] = "IsExtendedSettings";
inline constexpr char IsUpdateSensorHit[] = "IsUpdateSensorHit";
inline constexpr char IsWakeUpNoHit[] = "IsWakeUpNoHit";
}  // namespace WeakPointParamKeys

namespace __attribute__((visibility("hidden"))) WeakPointParamDefaults {
extern const bool IsExtendedSettings;  // retail default: false (@ 0x83f17e31)
extern const bool IsUpdateSensorHit;  // retail default: true (@ 0x83f17e32)
extern const bool IsWakeUpNoHit;  // retail default: false (@ 0x83f17e33)
}  // namespace WeakPointParamDefaults

pp::VisitResult WeakPointParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, WeakPointParamKeys::Key, m##Key, &WeakPointParam::m##Key##Override, \
                             Index, WeakPointParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(WeakPointParam, IsExtendedSettings, 0);
    VISIT_FIELD(WeakPointParam, IsUpdateSensorHit, 1);
    VISIT_FIELD(WeakPointParam, IsWakeUpNoHit, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
