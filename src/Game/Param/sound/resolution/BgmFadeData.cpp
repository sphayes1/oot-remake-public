#include "game/param/sound/BgmFadeData.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<game::sound::BgmFadeDataCurveTypeValue>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmFadeDataKeys {
inline constexpr char DelayTime[] = "DelayTime";
inline constexpr char FadeTime[] = "FadeTime";
inline constexpr char CurveType[] = "CurveType";
}  // namespace BgmFadeDataKeys

pp::VisitResult BgmFadeData::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BgmFadeDataKeys::DelayTime, getDelayTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmFadeDataKeys::FadeTime, getFadeTime()))
        return pp::VisitResult::Stop;
    if (visitor.field(BgmFadeDataKeys::CurveType, getCurveType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
