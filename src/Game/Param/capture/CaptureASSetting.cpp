#include "game/param/capture/CaptureASSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::capture::CaptureASSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::capture {

namespace __attribute__((visibility("hidden"))) CaptureASSettingKeys {
inline constexpr char Partial[] = "Partial";
inline constexpr char Name[] = "Name";
inline constexpr char Frame[] = "Frame";
}  // namespace CaptureASSettingKeys

namespace __attribute__((visibility("hidden"))) CaptureASSettingDefaults {
extern const sead::SafeString Partial;
extern const sead::SafeString Name;
extern const float Frame;  // retail default: 0.0f (@ 0x83f14728)
}  // namespace CaptureASSettingDefaults

pp::VisitResult CaptureASSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CaptureASSettingKeys::Key, m##Key, &CaptureASSetting::m##Key##Override, \
                             Index, CaptureASSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CaptureASSetting, Partial, 0);
    VISIT_FIELD(CaptureASSetting, Name, 1);
    VISIT_FIELD(CaptureASSetting, Frame, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::capture
