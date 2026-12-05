#include "game/param/bsa/ConditionYUpAngle.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionYUpAngle> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionYUpAngleKeys {
inline constexpr char AngleMin[] = "AngleMin";
inline constexpr char AngleMax[] = "AngleMax";
}  // namespace ConditionYUpAngleKeys

namespace __attribute__((visibility("hidden"))) ConditionYUpAngleDefaults {
extern const float AngleMin;  // retail default: 0.0f (@ 0x83f14194)
extern const float AngleMax;  // retail default: 90.0f (@ 0x83f14198)
}  // namespace ConditionYUpAngleDefaults

pp::VisitResult ConditionYUpAngle::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionYUpAngle>(this, ConditionYUpAngleKeys::AngleMin, mAngleMin,
            &ConditionYUpAngle::mAngleMinOverride, 0, ConditionYUpAngleDefaults::AngleMin))
        return pp::VisitResult::Stop;
    if (visitor.field<ConditionYUpAngle>(this, ConditionYUpAngleKeys::AngleMax, mAngleMax,
            &ConditionYUpAngle::mAngleMaxOverride, 1, ConditionYUpAngleDefaults::AngleMax))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
