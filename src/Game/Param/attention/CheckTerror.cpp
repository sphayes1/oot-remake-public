#include "game/param/attention/CheckTerror.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::attention::CheckTerror> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::attention {

namespace __attribute__((visibility("hidden"))) CheckTerrorKeys {
inline constexpr char IsAcceptTerror[] = "IsAcceptTerror";
inline constexpr char TerrorLevelThreshold[] = "TerrorLevelThreshold";
inline constexpr char EnableAIScheduleFlagIsThreatend[] = "EnableAIScheduleFlagIsThreatend";
inline constexpr char IsReverseCondition[] = "IsReverseCondition";
}  // namespace CheckTerrorKeys

namespace __attribute__((visibility("hidden"))) CheckTerrorDefaults {
extern const bool IsAcceptTerror;  // retail default: false (@ 0x83f1188b)
extern const float TerrorLevelThreshold;  // retail default: 1.0f (@ 0x83f1188c)
extern const bool EnableAIScheduleFlagIsThreatend;  // retail default: false (@ 0x83f11890)
extern const bool IsReverseCondition;  // retail default: false (@ 0x83f11891)
}  // namespace CheckTerrorDefaults

pp::VisitResult CheckTerror::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CheckTerrorKeys::Key, m##Key, &CheckTerror::m##Key##Override, \
                             Index, CheckTerrorDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CheckTerror, IsAcceptTerror, 0);
    VISIT_FIELD(CheckTerror, TerrorLevelThreshold, 1);
    VISIT_FIELD(CheckTerror, EnableAIScheduleFlagIsThreatend, 2);
    VISIT_FIELD(CheckTerror, IsReverseCondition, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::attention
