#include "game/param/pa/CastQuerySettingParamRay.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) CastQuerySettingParamRayKeys {
inline constexpr char ThroughHitInsideRay[] = "ThroughHitInsideRay";
inline constexpr char CollectType[] = "CollectType";
}  // namespace CastQuerySettingParamRayKeys

pp::VisitResult CastQuerySettingParamRay::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(CastQuerySettingParamRayKeys::ThroughHitInsideRay, getThroughHitInsideRay()))
        return pp::VisitResult::Stop;
    if (visitor.field(CastQuerySettingParamRayKeys::CollectType, getCollectType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
