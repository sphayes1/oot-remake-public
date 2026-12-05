#include "game/param/apc/SubAttention.h"

namespace game::apc { class ActorPositionData; }

namespace pp {
template <> struct ParamParent<game::apc::SubAttention> { using Type = game::apc::ActorPositionData; };
extern template class ParamClassInfo<game::apc::ActorPositionData>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::apc {

namespace __attribute__((visibility("hidden"))) SubAttentionKeys {
inline constexpr char Radius[] = "Radius";
}  // namespace SubAttentionKeys

namespace __attribute__((visibility("hidden"))) SubAttentionDefaults {
extern const float Radius;  // retail default: 0.0f (@ 0x83f17aa0)
}  // namespace SubAttentionDefaults

pp::VisitResult SubAttention::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<SubAttention>(this, SubAttentionKeys::Radius, mRadius,
            &SubAttention::mRadiusOverride, 0, SubAttentionDefaults::Radius))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::apc
