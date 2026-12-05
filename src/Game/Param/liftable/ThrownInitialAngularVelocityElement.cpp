#include "game/param/liftable/ThrownInitialAngularVelocityElement.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::liftable::ThrownInitialAngularVelocityElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::liftable::ThrownInitialAngularVelocityElementVariationValue>;
}  // namespace pp

namespace game::liftable {

namespace __attribute__((visibility("hidden"))) ThrownInitialAngularVelocityElementKeys {
inline constexpr char Variation[] = "Variation";
inline constexpr char Velocity[] = "Velocity";
inline constexpr char MinVelocity[] = "MinVelocity";
inline constexpr char MaxVelocity[] = "MaxVelocity";
}  // namespace ThrownInitialAngularVelocityElementKeys

namespace __attribute__((visibility("hidden"))) ThrownInitialAngularVelocityElementDefaults {
extern const ThrownInitialAngularVelocityElementVariationValue Variation;
extern const float Velocity;  // retail default: 0.0f (@ 0x83f1f6ec)
extern const float MinVelocity;  // retail default: 0.0f (@ 0x83f1f6f0)
extern const float MaxVelocity;  // retail default: 0.0f (@ 0x83f1f6f4)
}  // namespace ThrownInitialAngularVelocityElementDefaults

pp::VisitResult ThrownInitialAngularVelocityElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ThrownInitialAngularVelocityElementKeys::Key, m##Key, &ThrownInitialAngularVelocityElement::m##Key##Override, \
                             Index, ThrownInitialAngularVelocityElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ThrownInitialAngularVelocityElement, Variation, 0);
    VISIT_FIELD(ThrownInitialAngularVelocityElement, Velocity, 1);
    VISIT_FIELD(ThrownInitialAngularVelocityElement, MinVelocity, 2);
    VISIT_FIELD(ThrownInitialAngularVelocityElement, MaxVelocity, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::liftable
