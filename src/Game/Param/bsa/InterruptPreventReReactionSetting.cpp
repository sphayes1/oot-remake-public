#include "game/param/bsa/InterruptPreventReReactionSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::bsa::InterruptPreventReReactionSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::bsa::InterruptPreventReReactionSettingPreventReReactionValue>;
}  // namespace pp

namespace game::bsa {

namespace __attribute__((visibility("hidden"))) InterruptPreventReReactionSettingKeys {
inline constexpr char PreventReReaction[] = "PreventReReaction";
inline constexpr char PreventTime[] = "PreventTime";
inline constexpr char PreventTimePlay[] = "PreventTimePlay";
}  // namespace InterruptPreventReReactionSettingKeys

namespace __attribute__((visibility("hidden"))) InterruptPreventReReactionSettingDefaults {
extern const InterruptPreventReReactionSettingPreventReReactionValue PreventReReaction;
extern const float PreventTime;  // retail default: 30.0f (@ 0x83f14334)
extern const float PreventTimePlay;  // retail default: 5.0f (@ 0x83f14338)
}  // namespace InterruptPreventReReactionSettingDefaults

pp::VisitResult InterruptPreventReReactionSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, InterruptPreventReReactionSettingKeys::Key, m##Key, &InterruptPreventReReactionSetting::m##Key##Override, \
                             Index, InterruptPreventReReactionSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(InterruptPreventReReactionSetting, PreventReReaction, 0);
    VISIT_FIELD(InterruptPreventReReactionSetting, PreventTime, 1);
    VISIT_FIELD(InterruptPreventReReactionSetting, PreventTimePlay, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::bsa
