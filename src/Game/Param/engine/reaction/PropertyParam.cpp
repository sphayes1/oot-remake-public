#include "game/param/engine/reaction/PropertyParam.h"

namespace pp {
template <> struct ParamParent<engine::reaction::PropertyParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::reaction::PropertyParamPropertyTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) PropertyParamKeys {
inline constexpr char PropertyName[] = "PropertyName";
inline constexpr char PropertyNameHash[] = "PropertyNameHash";
inline constexpr char PropertyType[] = "PropertyType";
inline constexpr char IsRegisterElementRuntime[] = "IsRegisterElementRuntime";
inline constexpr char IsSetXLinkProperty[] = "IsSetXLinkProperty";
}  // namespace PropertyParamKeys

namespace __attribute__((visibility("hidden"))) PropertyParamDefaults {
extern const sead::SafeString PropertyName;
extern const unsigned int PropertyNameHash;  // retail default: 0u (@ 0x83f8fe9c)
extern const PropertyParamPropertyTypeValue PropertyType;
extern const bool IsRegisterElementRuntime;  // retail default: true (@ 0x83f8fea4)
extern const bool IsSetXLinkProperty;  // retail default: false (@ 0x83f8fea5)
}  // namespace PropertyParamDefaults

pp::VisitResult PropertyParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, PropertyParamKeys::Key, m##Key, &PropertyParam::m##Key##Override, \
                             Index, PropertyParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(PropertyParam, PropertyName, 0);
    VISIT_FIELD(PropertyParam, PropertyNameHash, 1);
    VISIT_FIELD(PropertyParam, PropertyType, 2);
    VISIT_FIELD(PropertyParam, IsRegisterElementRuntime, 3);
    VISIT_FIELD(PropertyParam, IsSetXLinkProperty, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
