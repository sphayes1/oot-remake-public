#include "game/param/attention/CheckOverrideParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckOverrideParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::attention::CheckOverrideParamOverrideAttentionTypeValue>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckOverrideParamKeys {
inline constexpr char OverrideAttentionType[] = "OverrideAttentionType";
inline constexpr char OffsetAngle[] = "OffsetAngle";
inline constexpr char OffsetRadius[] = "OffsetRadius";
inline constexpr char OffsetHeight[] = "OffsetHeight";
}  // namespace CheckOverrideParamKeys

namespace __attribute__((visibility("hidden"))) CheckOverrideParamDefaults {
extern const CheckOverrideParamOverrideAttentionTypeValue OverrideAttentionType;
extern const float OffsetAngle;  // retail default: 0.0f (@ 0x83f11778)
extern const float OffsetRadius;  // retail default: 0.0f (@ 0x83f1177c)
extern const float OffsetHeight;  // retail default: 0.0f (@ 0x83f11780)
}  // namespace CheckOverrideParamDefaults

pp::VisitResult CheckOverrideParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CheckOverrideParamKeys::Key, m##Key, &CheckOverrideParam::m##Key##Override, \
                             Index, CheckOverrideParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CheckOverrideParam, OverrideAttentionType, 0);
    VISIT_FIELD(CheckOverrideParam, OffsetAngle, 1);
    VISIT_FIELD(CheckOverrideParam, OffsetRadius, 2);
    VISIT_FIELD(CheckOverrideParam, OffsetHeight, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
