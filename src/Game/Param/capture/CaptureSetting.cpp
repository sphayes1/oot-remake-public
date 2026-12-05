#include "game/param/capture/CaptureSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::capture::CaptureSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::capture {

namespace __attribute__((visibility("hidden"))) CaptureSettingKeys {
inline constexpr char Prefix[] = "Prefix";
inline constexpr char Suffix[] = "Suffix";
inline constexpr char Target[] = "Target";
}  // namespace CaptureSettingKeys

namespace __attribute__((visibility("hidden"))) CaptureSettingDefaults {
extern const sead::SafeString Prefix;
extern const sead::SafeString Suffix;
extern const sead::SafeString Target;
}  // namespace CaptureSettingDefaults

pp::VisitResult CaptureSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CaptureSettingKeys::Key, m##Key, &CaptureSetting::m##Key##Override, \
                             Index, CaptureSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CaptureSetting, Prefix, 0);
    VISIT_FIELD(CaptureSetting, Suffix, 1);
    VISIT_FIELD(CaptureSetting, Target, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::capture
