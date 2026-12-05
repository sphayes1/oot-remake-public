#include "game/param/gsys/ModelRigParam.h"

namespace agl { class EnvObjParam; }

namespace pp {
template <> struct ParamParent<gsys::ModelRigParam> { using Type = agl::EnvObjParam; };
extern template class ParamClassInfo<agl::EnvObjParam>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) ModelRigParamKeys {
inline constexpr char ModelName[] = "ModelName";
inline constexpr char BonePrefix[] = "BonePrefix";
inline constexpr char MaterialPrefix[] = "MaterialPrefix";
}  // namespace ModelRigParamKeys

namespace __attribute__((visibility("hidden"))) ModelRigParamDefaults {
extern const sead::SafeString ModelName;
extern const sead::SafeString BonePrefix;
extern const sead::SafeString MaterialPrefix;
}  // namespace ModelRigParamDefaults

pp::VisitResult ModelRigParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ModelRigParamKeys::Key, m##Key, &ModelRigParam::m##Key##Override, \
                             Index, ModelRigParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ModelRigParam, ModelName, 0);
    VISIT_FIELD(ModelRigParam, BonePrefix, 1);
    VISIT_FIELD(ModelRigParam, MaterialPrefix, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace gsys
