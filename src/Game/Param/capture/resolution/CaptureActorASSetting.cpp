#include "game/param/capture/CaptureActorASSetting.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::capture {

namespace __attribute__((visibility("hidden"))) CaptureActorASSettingKeys {
inline constexpr char AS[] = "AS";
inline constexpr char IsUseSkeletalAnim[] = "IsUseSkeletalAnim";
inline constexpr char ASFrame[] = "ASFrame";
}  // namespace CaptureActorASSettingKeys

pp::VisitResult CaptureActorASSetting::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CaptureActorASSettingKeys::AS, getAS())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureActorASSettingKeys::IsUseSkeletalAnim, getIsUseSkeletalAnim()))
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureActorASSettingKeys::ASFrame, getASFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::capture
