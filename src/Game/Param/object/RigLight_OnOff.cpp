#include "game/param/object/RigLight_OnOff.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::RigLight_OnOff> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::RigLight_OnOff>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) RigLight_OnOffKeys {
inline constexpr char OnLerpTime[] = "OnLerpTime";
inline constexpr char OffLerpTime[] = "OffLerpTime";
}  // namespace RigLight_OnOffKeys

namespace __attribute__((visibility("hidden"))) RigLight_OnOffDefaults {
extern const float OnLerpTime;  // retail default: 60.0f (@ 0x83f25330)
extern const float OffLerpTime;  // retail default: 60.0f (@ 0x83f25334)
}  // namespace RigLight_OnOffDefaults

pp::VisitResult RigLight_OnOff::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<RigLight_OnOff>(this, RigLight_OnOffKeys::OnLerpTime, mOnLerpTime,
            &RigLight_OnOff::mOnLerpTimeOverride, 0, RigLight_OnOffDefaults::OnLerpTime))
        return pp::VisitResult::Stop;
    if (visitor.field<RigLight_OnOff>(this, RigLight_OnOffKeys::OffLerpTime, mOffLerpTime,
            &RigLight_OnOff::mOffLerpTimeOverride, 1, RigLight_OnOffDefaults::OffLerpTime))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
