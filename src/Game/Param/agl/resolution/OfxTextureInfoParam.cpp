#include "game/param/agl/OfxTextureInfoParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) OfxTextureInfoParamKeys {
inline constexpr char RefTexName[] = "RefTexName";
inline constexpr char IsQuarter[] = "IsQuarter";
}  // namespace OfxTextureInfoParamKeys

pp::VisitResult OfxTextureInfoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(OfxTextureInfoParamKeys::RefTexName, getRefTexName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(OfxTextureInfoParamKeys::IsQuarter, getIsQuarter()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
