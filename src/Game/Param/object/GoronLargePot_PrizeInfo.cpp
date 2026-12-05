#include "game/param/object/GoronLargePot_PrizeInfo.h"

namespace pp {
template <> struct ParamParent<game::object::GoronLargePot_PrizeInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) GoronLargePot_PrizeInfoKeys {
inline constexpr char PrizeActor[] = "PrizeActor";
inline constexpr char SubstitutePrizeActor[] = "SubstitutePrizeActor";
}  // namespace GoronLargePot_PrizeInfoKeys

namespace __attribute__((visibility("hidden"))) GoronLargePot_PrizeInfoDefaults {
extern const sead::SafeString PrizeActor;
extern const sead::SafeString SubstitutePrizeActor;
}  // namespace GoronLargePot_PrizeInfoDefaults

pp::VisitResult GoronLargePot_PrizeInfo::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<GoronLargePot_PrizeInfo>(this, GoronLargePot_PrizeInfoKeys::PrizeActor, mPrizeActor,
            &GoronLargePot_PrizeInfo::mPrizeActorOverride, 0, GoronLargePot_PrizeInfoDefaults::PrizeActor))
        return pp::VisitResult::Stop;
    if (visitor.field<GoronLargePot_PrizeInfo>(this, GoronLargePot_PrizeInfoKeys::SubstitutePrizeActor, mSubstitutePrizeActor,
            &GoronLargePot_PrizeInfo::mSubstitutePrizeActorOverride, 1, GoronLargePot_PrizeInfoDefaults::SubstitutePrizeActor))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
