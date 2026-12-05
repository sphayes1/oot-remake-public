#include "game/param/alto/ShapeParamList.h"

namespace pp {
template <> struct ParamParent<alto::ShapeParamList> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace alto {

namespace __attribute__((visibility("hidden"))) ShapeParamListKeys {
inline constexpr char IsUseExperimental[] = "IsUseExperimental";
}  // namespace ShapeParamListKeys

namespace __attribute__((visibility("hidden"))) ShapeParamListDefaults {
extern const bool IsUseExperimental;  // retail default: false (@ 0x83f867a0)
}  // namespace ShapeParamListDefaults

pp::VisitResult ShapeParamList::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ShapeParamList>(this, ShapeParamListKeys::IsUseExperimental, mIsUseExperimental,
            &ShapeParamList::mIsUseExperimentalOverride, 1, ShapeParamListDefaults::IsUseExperimental))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace alto
