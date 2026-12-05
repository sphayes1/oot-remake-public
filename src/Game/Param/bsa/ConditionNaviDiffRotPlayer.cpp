#include "game/param/bsa/ConditionNaviDiffRotPlayer.h"

namespace game::bsa { class ConditionBase; }

namespace pp {
template <> struct ParamParent<game::bsa::ConditionNaviDiffRotPlayer> { using Type = game::bsa::ConditionBase; };
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ConditionNaviDiffRotPlayerTargetSlotValue>;
extern template class ParamClassInfo<game::bsa::ConditionBase>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ConditionNaviDiffRotPlayerKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char DiffDeg[] = "DiffDeg";
}

namespace ConditionNaviDiffRotPlayerDefaults {
extern __attribute__((visibility("hidden"))) const game::bsa::ConditionNaviDiffRotPlayerTargetSlotValue TargetSlot;
extern __attribute__((visibility("hidden"))) const float DiffDeg;
}

pp::VisitResult ConditionNaviDiffRotPlayer::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ConditionNaviDiffRotPlayer>(this, ConditionNaviDiffRotPlayerKeys::TargetSlot, mTargetSlot, &ConditionNaviDiffRotPlayer::mTargetSlotOverride, 0, ConditionNaviDiffRotPlayerDefaults::TargetSlot))
        return pp::VisitResult::Stop;
    return visitor.field<ConditionNaviDiffRotPlayer>(this, ConditionNaviDiffRotPlayerKeys::DiffDeg, mDiffDeg, &ConditionNaviDiffRotPlayer::mDiffDegOverride, 1, ConditionNaviDiffRotPlayerDefaults::DiffDeg) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult ConditionNaviDiffRotPlayer::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(ConditionNaviDiffRotPlayerKeys::TargetSlot, getTargetSlot()))
        return pp::VisitResult::Stop;
    if (visitor.field(ConditionNaviDiffRotPlayerKeys::DiffDeg, getDiffDeg()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
