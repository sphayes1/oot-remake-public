#include "game/param/component/SoundFootStepRayCastBoneParam.h"

namespace pp {
template <> struct ParamParent<game::component::SoundFootStepRayCastBoneParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) SoundFootStepRayCastBoneParamKeys {
inline constexpr char RayCastStartBoneName[] = "RayCastStartBoneName";
}  // namespace SoundFootStepRayCastBoneParamKeys

namespace __attribute__((visibility("hidden"))) SoundFootStepRayCastBoneParamDefaults {
extern const sead::SafeString RayCastStartBoneName;
}  // namespace SoundFootStepRayCastBoneParamDefaults

pp::VisitResult SoundFootStepRayCastBoneParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<SoundFootStepRayCastBoneParam>(this, SoundFootStepRayCastBoneParamKeys::RayCastStartBoneName, mRayCastStartBoneName,
            &SoundFootStepRayCastBoneParam::mRayCastStartBoneNameOverride, 0, SoundFootStepRayCastBoneParamDefaults::RayCastStartBoneName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
