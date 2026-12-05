#include "game/param/sound/BgmFadeData.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::sound::BgmFadeData> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::sound::BgmFadeDataCurveTypeValue>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmFadeDataKeys {
inline constexpr char DelayTime[] = "DelayTime";
inline constexpr char FadeTime[] = "FadeTime";
inline constexpr char CurveType[] = "CurveType";
}  // namespace BgmFadeDataKeys

namespace __attribute__((visibility("hidden"))) BgmFadeDataDefaults {
extern const float DelayTime;  // retail default: 0.0f (@ 0x83f30020)
extern const float FadeTime;  // retail default: 0.0f (@ 0x83f30024)
extern const BgmFadeDataCurveTypeValue CurveType;
}  // namespace BgmFadeDataDefaults

pp::VisitResult BgmFadeData::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, BgmFadeDataKeys::Key, m##Key, &BgmFadeData::m##Key##Override, \
                             Index, BgmFadeDataDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BgmFadeData, DelayTime, 0);
    VISIT_FIELD(BgmFadeData, FadeTime, 1);
    VISIT_FIELD(BgmFadeData, CurveType, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
