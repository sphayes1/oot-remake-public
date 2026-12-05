#include "game/param/wm/ThunderPattern.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::wm::ThunderPattern> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::wm {

namespace __attribute__((visibility("hidden"))) ThunderPatternKeys {
inline constexpr char InstanceName[] = "InstanceName";
inline constexpr char StrikeInterval[] = "StrikeInterval";
inline constexpr char ThunderXLinkKey[] = "ThunderXLinkKey";
inline constexpr char ThunderColor[] = "ThunderColor";
}  // namespace ThunderPatternKeys

namespace __attribute__((visibility("hidden"))) ThunderPatternDefaults {
extern const sead::SafeString InstanceName;
extern const float StrikeInterval;  // retail default: 600.0f (@ 0x83f21b50)
extern const sead::SafeString ThunderXLinkKey;
extern const pp::Color4f ThunderColor;
}  // namespace ThunderPatternDefaults

pp::VisitResult ThunderPattern::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ThunderPatternKeys::Key, m##Key, &ThunderPattern::m##Key##Override, \
                             Index, ThunderPatternDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ThunderPattern, InstanceName, 0);
    VISIT_FIELD(ThunderPattern, StrikeInterval, 1);
    VISIT_FIELD(ThunderPattern, ThunderXLinkKey, 2);
    VISIT_FIELD(ThunderPattern, ThunderColor, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::wm
