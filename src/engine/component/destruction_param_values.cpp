#include "engine/component/DestructionParamValues.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) DestructionParamKeys {
inline constexpr char ShapeFractured[] = "ShapeFractured";
inline constexpr char ModelProjectName[] = "ModelProjectName";
inline constexpr char FmdbName[] = "FmdbName";
inline constexpr char OriginalModel[] = "OriginalModel";
inline constexpr char DestructionExtraParam[] = "DestructionExtraParam";
inline constexpr char DestructionOptionSetting[] = "DestructionOptionSetting";
inline constexpr char DestructionType[] = "DestructionType";
inline constexpr char IsEnabledReactionUserData[] = "IsEnabledReactionUserData";
inline constexpr char ReactionParam[] = "ReactionParam";
}  // namespace DestructionParamKeys

pp::VisitResult DestructionParamValues::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = DestructionParamKeys;

    if (visitor.field(keys::ShapeFractured, getShapeFractured()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ModelProjectName, getModelProjectName()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FmdbName, getFmdbName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::OriginalModel, getOriginalModel()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DestructionExtraParam, getDestructionExtraParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DestructionOptionSetting, getDestructionOptionSetting()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DestructionType, getDestructionType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsEnabledReactionUserData, getIsEnabledReactionUserData()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ReactionParam, getReactionParam()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
