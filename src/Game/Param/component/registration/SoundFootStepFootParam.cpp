#include "game/param/component/SoundFootStepFootParam.h"

namespace pp {
template <> struct ParamParent<game::component::SoundFootStepFootParam> { using Type = pp::TypedParamBase; };
extern template class TypedParam<game::component::SoundFootStepFootParamFootTypeValue>;
extern template class TypedParam<sead::Vector3f>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace game::component {

namespace SoundFootStepFootParamKeys {
__attribute__((visibility("hidden"))) inline constexpr char FootType[] = "FootType";
__attribute__((visibility("hidden"))) inline constexpr char OffsetOnRuntimeContact[] = "OffsetOnRuntimeContact";
}

namespace SoundFootStepFootParamDefaults {
extern __attribute__((visibility("hidden"))) const SoundFootStepFootParamFootTypeValue FootType;
extern __attribute__((visibility("hidden"))) const sead::Vector3f OffsetOnRuntimeContact;
}

pp::VisitResult SoundFootStepFootParam::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = SoundFootStepFootParamKeys;
    namespace defaults = SoundFootStepFootParamDefaults;

    if (visitor.field<SoundFootStepFootParam>(
                this, keys::FootType, mFootType,
                &SoundFootStepFootParam::mFootTypeOverride, 0, defaults::FootType))
        return pp::VisitResult::Stop;
    return visitor.field<SoundFootStepFootParam>(
                this, keys::OffsetOnRuntimeContact, mOffsetOnRuntimeContact,
                &SoundFootStepFootParam::mOffsetOnRuntimeContactOverride, 2, defaults::OffsetOnRuntimeContact)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult SoundFootStepFootParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = SoundFootStepFootParamKeys;

    if (visitor.field(keys::FootType, getFootType())) [[likely]]
        return pp::VisitResult::Stop;
    return visitor.field(keys::OffsetOnRuntimeContact, getOffsetOnRuntimeContact())
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::component
