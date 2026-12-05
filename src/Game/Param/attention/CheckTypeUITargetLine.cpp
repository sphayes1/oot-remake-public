#include "game/param/attention/CheckTypeUITargetLine.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckTypeUITargetLine> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckTypeUITargetLineKeys {
inline constexpr char DistanceMax[] = "DistanceMax";
inline constexpr char IsNoCheckHit[] = "IsNoCheckHit";
}  // namespace CheckTypeUITargetLineKeys

namespace __attribute__((visibility("hidden"))) CheckTypeUITargetLineDefaults {
extern const float DistanceMax;  // retail default: 0.0f (@ 0x83f11b1c)
extern const bool IsNoCheckHit;  // retail default: false (@ 0x83f11b20)
}  // namespace CheckTypeUITargetLineDefaults

pp::VisitResult CheckTypeUITargetLine::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CheckTypeUITargetLine>(this, CheckTypeUITargetLineKeys::DistanceMax, mDistanceMax,
            &CheckTypeUITargetLine::mDistanceMaxOverride, 0, CheckTypeUITargetLineDefaults::DistanceMax))
        return pp::VisitResult::Stop;
    if (visitor.field<CheckTypeUITargetLine>(this, CheckTypeUITargetLineKeys::IsNoCheckHit, mIsNoCheckHit,
            &CheckTypeUITargetLine::mIsNoCheckHitOverride, 1, CheckTypeUITargetLineDefaults::IsNoCheckHit))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
