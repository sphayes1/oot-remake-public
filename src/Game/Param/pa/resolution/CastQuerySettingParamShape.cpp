#include "game/param/pa/CastQuerySettingParamShape.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) CastQuerySettingParamShapeKeys {
inline constexpr char CollectType[] = "CollectType";
}  // namespace CastQuerySettingParamShapeKeys

pp::VisitResult CastQuerySettingParamShape::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(CastQuerySettingParamShapeKeys::CollectType, getCollectType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
