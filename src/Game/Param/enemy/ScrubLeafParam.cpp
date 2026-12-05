#include "game/param/enemy/ScrubLeafParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ScrubLeafParamKeys {
inline constexpr char WithoutPartnerASCommand[] = "WithoutPartnerASCommand";
}  // namespace ScrubLeafParamKeys

pp::VisitResult ScrubLeafParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ScrubLeafParamKeys::WithoutPartnerASCommand, getWithoutPartnerASCommand()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
