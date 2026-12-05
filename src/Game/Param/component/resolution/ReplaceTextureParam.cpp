#include "game/param/component/ReplaceTextureParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<game::component::ReplaceTextureParamReplaceTextureIDValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ReplaceTextureParamKeys {
inline constexpr char ReplaceTextureID[] = "ReplaceTextureID";
inline constexpr char DstReplaceTexture[] = "DstReplaceTexture";
inline constexpr char IsReplaceCopyBuffer[] = "IsReplaceCopyBuffer";
inline constexpr char IsFollowRenderingCamera[] = "IsFollowRenderingCamera";
inline constexpr char IsXYFlip[] = "IsXYFlip";
}  // namespace ReplaceTextureParamKeys

pp::VisitResult ReplaceTextureParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ReplaceTextureParamKeys::ReplaceTextureID, getReplaceTextureID())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ReplaceTextureParamKeys::DstReplaceTexture, getDstReplaceTexture()))
        return pp::VisitResult::Stop;
    if (visitor.field(ReplaceTextureParamKeys::IsReplaceCopyBuffer, getIsReplaceCopyBuffer()))
        return pp::VisitResult::Stop;
    if (visitor.field(ReplaceTextureParamKeys::IsFollowRenderingCamera, getIsFollowRenderingCamera()))
        return pp::VisitResult::Stop;
    if (visitor.field(ReplaceTextureParamKeys::IsXYFlip, getIsXYFlip()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
