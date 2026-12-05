#include "game/param/engine/xlink/PropertyParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<engine::xlink::PropertyParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<engine::xlink::PropertyParamPropertyTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::xlink {

namespace __attribute__((visibility("hidden"))) PropertyParamKeys {
inline constexpr char PropertyName[] = "PropertyName";
inline constexpr char PropertyType[] = "PropertyType";
inline constexpr char Minimum[] = "Minimum";
inline constexpr char Maximum[] = "Maximum";
}  // namespace PropertyParamKeys

namespace __attribute__((visibility("hidden"))) PropertyParamDefaults {
extern const sead::SafeString PropertyName;
extern const PropertyParamPropertyTypeValue PropertyType;
extern const float Minimum;  // retail default: 0.0f (@ 0x83f91698)
extern const float Maximum;  // retail default: 10.0f (@ 0x83f9169c)
}  // namespace PropertyParamDefaults

pp::VisitResult PropertyParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PropertyParamKeys::Key, m##Key, &PropertyParam::m##Key##Override, \
                             Index, PropertyParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PropertyParam, PropertyName, 0);
    VISIT_FIELD(PropertyParam, PropertyType, 1);
    VISIT_FIELD(PropertyParam, Minimum, 2);
    VISIT_FIELD(PropertyParam, Maximum, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::xlink
