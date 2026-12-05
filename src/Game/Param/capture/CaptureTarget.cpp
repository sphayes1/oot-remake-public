#include "game/param/capture/CaptureTarget.h"

namespace pp {
template <> struct ParamParent<game::capture::CaptureTarget> { using Type = TypedParamBase; };
extern template class ParamClassInfo<TypedParamBase>;
extern template class __attribute__((visibility("hidden"))) TypedParam<pp::Vector2i>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::capture {

namespace __attribute__((visibility("hidden"))) CaptureTargetKeys {
inline constexpr char Size[] = "Size";
inline constexpr char DstRoot[] = "DstRoot";
}  // namespace CaptureTargetKeys

namespace __attribute__((visibility("hidden"))) CaptureTargetDefaults {
extern const pp::Vector2i Size;
extern const sead::SafeString DstRoot;
}  // namespace CaptureTargetDefaults

pp::VisitResult CaptureTarget::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CaptureTarget>(this, CaptureTargetKeys::Size, mSize,
            &CaptureTarget::mSizeOverride, 0, CaptureTargetDefaults::Size))
        return pp::VisitResult::Stop;
    if (visitor.field<CaptureTarget>(this, CaptureTargetKeys::DstRoot, mDstRoot,
            &CaptureTarget::mDstRootOverride, 1, CaptureTargetDefaults::DstRoot))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult CaptureTarget::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(CaptureTargetKeys::Size, getSize())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(CaptureTargetKeys::DstRoot, getDstRoot()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::capture
