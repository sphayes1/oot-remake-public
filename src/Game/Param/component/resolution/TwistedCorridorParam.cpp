#include "game/param/component/TwistedCorridorParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) TwistedCorridorParamKeys {
inline constexpr char TwistGameData[] = "TwistGameData";
inline constexpr char IsTwistTrue[] = "IsTwistTrue";
}  // namespace TwistedCorridorParamKeys

pp::VisitResult TwistedCorridorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(TwistedCorridorParamKeys::TwistGameData, getTwistGameData()))
        return pp::VisitResult::Stop;
    if (visitor.field(TwistedCorridorParamKeys::IsTwistTrue, getIsTwistTrue()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
