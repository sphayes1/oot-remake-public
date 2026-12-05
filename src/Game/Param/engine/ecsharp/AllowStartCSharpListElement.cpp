#include "game/param/engine/ecsharp/AllowStartCSharpListElement.h"

namespace pp {
template <> struct ParamParent<engine::ecsharp::AllowStartCSharpListElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::ecsharp {

namespace __attribute__((visibility("hidden"))) AllowStartCSharpListElementKeys {
inline constexpr char FileName[] = "FileName";
}  // namespace AllowStartCSharpListElementKeys

namespace __attribute__((visibility("hidden"))) AllowStartCSharpListElementDefaults {
extern const sead::SafeString FileName;
}  // namespace AllowStartCSharpListElementDefaults

pp::VisitResult AllowStartCSharpListElement::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<AllowStartCSharpListElement>(this, AllowStartCSharpListElementKeys::FileName, mFileName,
            &AllowStartCSharpListElement::mFileNameOverride, 0, AllowStartCSharpListElementDefaults::FileName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::ecsharp
