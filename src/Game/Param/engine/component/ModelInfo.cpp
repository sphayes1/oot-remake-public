#include "game/param/engine/component/ModelInfo.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) ModelInfoKeys {
inline constexpr char SearchModelKey[] = "SearchModelKey";
inline constexpr char DebugModelScale[] = "DebugModelScale";
inline constexpr char EnableModelBake[] = "EnableModelBake";
inline constexpr char IsExclusiveControl[] = "IsExclusiveControl";
inline constexpr char ModelProjectName[] = "ModelProjectName";
inline constexpr char FmdbName[] = "FmdbName";
inline constexpr char FmdbNameForRepresentativeBone[] = "FmdbNameForRepresentativeBone";
inline constexpr char BoneNameForRepresentativeBone[] = "BoneNameForRepresentativeBone";
}  // namespace ModelInfoKeys

pp::VisitResult ModelInfo::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ModelInfoKeys::SearchModelKey, getSearchModelKey())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ModelInfoKeys::DebugModelScale, getDebugModelScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelInfoKeys::EnableModelBake, getEnableModelBake()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelInfoKeys::IsExclusiveControl, getIsExclusiveControl()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelInfoKeys::ModelProjectName, getModelProjectName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelInfoKeys::FmdbName, getFmdbName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelInfoKeys::FmdbNameForRepresentativeBone, getFmdbNameForRepresentativeBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(ModelInfoKeys::BoneNameForRepresentativeBone, getBoneNameForRepresentativeBone()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
