#include "game/param/engine/reaction/PropertyElementParam.h"

namespace pp {
template <> struct ParamParent<engine::reaction::PropertyElementParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) PropertyElementParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char NameHash[] = "NameHash";
}  // namespace PropertyElementParamKeys

namespace __attribute__((visibility("hidden"))) PropertyElementParamDefaults {
extern const sead::SafeString Name;
extern const unsigned int NameHash;  // retail default: 0u (@ 0x83f8fe98)
}  // namespace PropertyElementParamDefaults

pp::VisitResult PropertyElementParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<PropertyElementParam>(this, PropertyElementParamKeys::Name, mName,
            &PropertyElementParam::mNameOverride, 0, PropertyElementParamDefaults::Name))
        return pp::VisitResult::Stop;
    if (visitor.field<PropertyElementParam>(this, PropertyElementParamKeys::NameHash, mNameHash,
            &PropertyElementParam::mNameHashOverride, 1, PropertyElementParamDefaults::NameHash))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
