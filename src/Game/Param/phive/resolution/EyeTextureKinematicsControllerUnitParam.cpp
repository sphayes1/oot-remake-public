#include "game/param/phive/EyeTextureKinematicsControllerUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) EyeTextureKinematicsControllerUnitParamKeys {
inline constexpr char MaterialParamKey[] = "MaterialParamKey";
}  // namespace EyeTextureKinematicsControllerUnitParamKeys

pp::VisitResult EyeTextureKinematicsControllerUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EyeTextureKinematicsControllerUnitParamKeys::MaterialParamKey, getMaterialParamKey()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
