#include "game/param/collision/ImpulseParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::collision {

namespace __attribute__((visibility("hidden"))) ImpulseParamKeys {
inline constexpr char IsReceiveTgHitImpulse[] = "IsReceiveTgHitImpulse";
inline constexpr char TgImpulseExtraRate[] = "TgImpulseExtraRate";
}  // namespace ImpulseParamKeys

pp::VisitResult ImpulseParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ImpulseParamKeys::IsReceiveTgHitImpulse, getIsReceiveTgHitImpulse()))
        return pp::VisitResult::Stop;
    if (visitor.field(ImpulseParamKeys::TgImpulseExtraRate, getTgImpulseExtraRate()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::collision
