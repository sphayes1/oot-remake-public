#include "game/param/bsa/ActionVerbPickConditionTargetLOS.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::ActionVerbPickConditionTargetLOSTargetSlotValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) ActionVerbPickConditionTargetLOSKeys {
inline constexpr char TargetSlot[] = "TargetSlot";
inline constexpr char IsOK[] = "IsOK";
inline constexpr char IsOverrideCharactorType[] = "IsOverrideCharactorType";
inline constexpr char CharactorType[] = "CharactorType";
inline constexpr char Angle[] = "Angle";
inline constexpr char IsCalcTargetDist[] = "IsCalcTargetDist";
inline constexpr char Dist[] = "Dist";
}  // namespace ActionVerbPickConditionTargetLOSKeys

pp::VisitResult ActionVerbPickConditionTargetLOS::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ActionVerbPickConditionTargetLOSKeys::TargetSlot, getTargetSlot())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionTargetLOSKeys::IsOK, getIsOK()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionTargetLOSKeys::IsOverrideCharactorType, getIsOverrideCharactorType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionTargetLOSKeys::CharactorType, getCharactorType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionTargetLOSKeys::Angle, getAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionTargetLOSKeys::IsCalcTargetDist, getIsCalcTargetDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(ActionVerbPickConditionTargetLOSKeys::Dist, getDist()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
