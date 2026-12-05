#include "game/param/object/RedIce.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::RedIce> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::RedIce>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) RedIceKeys {
inline constexpr char MeltFrame[] = "MeltFrame";
inline constexpr char MeltDelayFrame[] = "MeltDelayFrame";
}  // namespace RedIceKeys

namespace __attribute__((visibility("hidden"))) RedIceDefaults {
extern const float MeltFrame;  // retail default: 60.0f (@ 0x83f252c4)
extern const float MeltDelayFrame;  // retail default: 0.0f (@ 0x83f252c8)
}  // namespace RedIceDefaults

pp::VisitResult RedIce::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<RedIce>(this, RedIceKeys::MeltFrame, mMeltFrame,
            &RedIce::mMeltFrameOverride, 0, RedIceDefaults::MeltFrame))
        return pp::VisitResult::Stop;
    if (visitor.field<RedIce>(this, RedIceKeys::MeltDelayFrame, mMeltDelayFrame,
            &RedIce::mMeltDelayFrameOverride, 1, RedIceDefaults::MeltDelayFrame))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
