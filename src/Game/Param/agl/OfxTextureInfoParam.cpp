#include "game/param/agl/OfxTextureInfoParam.h"

namespace pp {
template <> struct ParamParent<agl::OfxTextureInfoParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) OfxTextureInfoParamKeys {
inline constexpr char RefTexName[] = "RefTexName";
inline constexpr char IsQuarter[] = "IsQuarter";
}  // namespace OfxTextureInfoParamKeys

namespace __attribute__((visibility("hidden"))) OfxTextureInfoParamDefaults {
extern const sead::SafeString RefTexName;
extern const bool IsQuarter;  // retail default: false (@ 0x83f46aac)
}  // namespace OfxTextureInfoParamDefaults

pp::VisitResult OfxTextureInfoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<OfxTextureInfoParam>(this, OfxTextureInfoParamKeys::RefTexName, mRefTexName,
            &OfxTextureInfoParam::mRefTexNameOverride, 0, OfxTextureInfoParamDefaults::RefTexName))
        return pp::VisitResult::Stop;
    if (visitor.field<OfxTextureInfoParam>(this, OfxTextureInfoParamKeys::IsQuarter, mIsQuarter,
            &OfxTextureInfoParam::mIsQuarterOverride, 1, OfxTextureInfoParamDefaults::IsQuarter))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
