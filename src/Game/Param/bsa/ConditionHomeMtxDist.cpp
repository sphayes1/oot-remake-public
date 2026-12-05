#include "game/param/bsa/ConditionHomeMtxDist.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionHomeMtxDist> { using Type = game::bsa::ConditionBase; };
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionHomeMtxDistKeys {
inline constexpr char Angle[] = "Angle";
}  // namespace ConditionHomeMtxDistKeys

namespace __attribute__((visibility("hidden"))) ConditionHomeMtxDistDefaults {
extern const float Angle;  // retail default: 0.0f (@ 0x83f12e8c)
}  // namespace ConditionHomeMtxDistDefaults

pp::VisitResult ConditionHomeMtxDist::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionHomeMtxDist>(this, ConditionHomeMtxDistKeys::Angle, mAngle,
            &ConditionHomeMtxDist::mAngleOverride, 0, ConditionHomeMtxDistDefaults::Angle))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
