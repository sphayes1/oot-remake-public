#include "phive/RopeExtensionObjectFields.h"
#include "engine/param/ObjectMemberRegistration.h"

namespace phive { class ExtensionBaseParam; }

namespace pp {
template <> struct ParamParent<phive::RopeExtensionParam> {
    using Type = phive::ExtensionBaseParam;
};
extern template struct ParamTypeSlot<phive::RopeExtensionParam>;
extern template class ParamClassInfo<phive::ExtensionBaseParam>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) RopeExtensionObjectFieldsKeys {
inline constexpr char MaterialPresets[] = "MaterialPresets";
inline constexpr char OptionAry[] = "OptionAry";
inline constexpr char ContactCollectionParam[] = "ContactCollectionParam";
inline constexpr char ControllerSensorUnitAry[] = "ControllerSensorUnitAry";
}  // namespace RopeExtensionObjectFieldsKeys

pp::VisitResult RopeExtensionObjectFields::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = RopeExtensionObjectFields;
    namespace keys = RopeExtensionObjectFieldsKeys;

    if (pp::registerObjectMember<RopeExtensionParam, true>(
            visitor, *this, keys::MaterialPresets, &Self::mMaterialPresets, &Self::mMaterialPresetsOverride, 15))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<RopeExtensionParam, false>(
            visitor, *this, keys::OptionAry, &Self::mOptionAry, &Self::mOptionAryOverride, 16))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<RopeExtensionParam, false>(
            visitor, *this, keys::ContactCollectionParam, &Self::mContactCollectionParam, &Self::mContactCollectionParamOverride, 31))
        return pp::VisitResult::Stop;

    if (pp::registerObjectMember<RopeExtensionParam, false>(
            visitor, *this, keys::ControllerSensorUnitAry, &Self::mControllerSensorUnitAry, &Self::mControllerSensorUnitAryOverride, 35))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
