#include "game/param/gsys/ModelRigParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) ModelRigParamKeys {
inline constexpr char ModelName[] = "ModelName";
inline constexpr char BonePrefix[] = "BonePrefix";
inline constexpr char MaterialPrefix[] = "MaterialPrefix";
}  // namespace ModelRigParamKeys

pp::VisitResult ModelRigParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ModelRigParamKeys::ModelName, getModelName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ModelRigParamKeys::BonePrefix, getBonePrefix()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelRigParamKeys::MaterialPrefix, getMaterialPrefix()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
