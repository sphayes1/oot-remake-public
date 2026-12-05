#include "game/param/capture/CaptureActorASSetting.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::capture::CaptureActorASSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::capture {

namespace __attribute__((visibility("hidden"))) CaptureActorASSettingKeys {
inline constexpr char AS[] = "AS";
inline constexpr char IsUseSkeletalAnim[] = "IsUseSkeletalAnim";
inline constexpr char ASFrame[] = "ASFrame";
}  // namespace CaptureActorASSettingKeys

namespace __attribute__((visibility("hidden"))) CaptureActorASSettingDefaults {
extern const sead::SafeString AS;
extern const bool IsUseSkeletalAnim;  // retail default: false (@ 0x83f14743)
extern const float ASFrame;  // retail default: 0.0f (@ 0x83f14744)
}  // namespace CaptureActorASSettingDefaults

pp::VisitResult CaptureActorASSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CaptureActorASSettingKeys::Key, m##Key, &CaptureActorASSetting::m##Key##Override, \
                             Index, CaptureActorASSettingDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CaptureActorASSetting, AS, 0);
    VISIT_FIELD(CaptureActorASSetting, IsUseSkeletalAnim, 1);
    VISIT_FIELD(CaptureActorASSetting, ASFrame, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::capture
