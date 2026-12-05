#include "game/param/component/ReplaceTextureParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::component::ReplaceTextureParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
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

namespace __attribute__((visibility("hidden"))) ReplaceTextureParamDefaults {
extern const ReplaceTextureParamReplaceTextureIDValue ReplaceTextureID;
extern const sead::SafeString DstReplaceTexture;
extern const bool IsReplaceCopyBuffer;  // retail default: false (@ 0x83f17020)
extern const bool IsFollowRenderingCamera;  // retail default: false (@ 0x83f17021)
extern const bool IsXYFlip;  // retail default: false (@ 0x83f17022)
}  // namespace ReplaceTextureParamDefaults

pp::VisitResult ReplaceTextureParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ReplaceTextureParamKeys::Key, m##Key, &ReplaceTextureParam::m##Key##Override, \
                             Index, ReplaceTextureParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ReplaceTextureParam, ReplaceTextureID, 0);
    VISIT_FIELD(ReplaceTextureParam, DstReplaceTexture, 1);
    VISIT_FIELD(ReplaceTextureParam, IsReplaceCopyBuffer, 2);
    VISIT_FIELD(ReplaceTextureParam, IsFollowRenderingCamera, 3);
    VISIT_FIELD(ReplaceTextureParam, IsXYFlip, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
