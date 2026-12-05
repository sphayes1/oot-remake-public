#include "game/param/component/SoundFootStepRayCastBoneParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) SoundFootStepRayCastBoneParamKeys {
inline constexpr char RayCastStartBoneName[] = "RayCastStartBoneName";
}  // namespace SoundFootStepRayCastBoneParamKeys

pp::VisitResult SoundFootStepRayCastBoneParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SoundFootStepRayCastBoneParamKeys::RayCastStartBoneName, getRayCastStartBoneName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
