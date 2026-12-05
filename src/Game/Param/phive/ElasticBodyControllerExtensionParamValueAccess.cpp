#include "game/param/phive/ElasticBodyControllerExtensionParamValueAccess.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ElasticBodyControllerExtensionParamKeys {
inline constexpr char Depth[] = "Depth";
inline constexpr char OffsetHalfRangeMin[] = "OffsetHalfRangeMin";
inline constexpr char OffsetHalfRangeMax[] = "OffsetHalfRangeMax";
inline constexpr char IsCutByAABB[] = "IsCutByAABB";
inline constexpr char FixRange[] = "FixRange";
inline constexpr char CutAABBMin[] = "CutAABBMin";
inline constexpr char CutAABBMax[] = "CutAABBMax";
inline constexpr char CellSize[] = "CellSize";
inline constexpr char IsAddToWorldOnReset[] = "IsAddToWorldOnReset";
inline constexpr char LayerEntity[] = "LayerEntity";
inline constexpr char SubLayerEntity[] = "SubLayerEntity";
inline constexpr char EnableLayerHitMask[] = "EnableLayerHitMask";
inline constexpr char EnableSubLayerHitMask[] = "EnableSubLayerHitMask";
inline constexpr char MaxParticleConstraintNum[] = "MaxParticleConstraintNum";
inline constexpr char MaxConstraintDistanceScale[] = "MaxConstraintDistanceScale";
inline constexpr char Stiffness[] = "Stiffness";
inline constexpr char Damping[] = "Damping";
inline constexpr char RestoreStiffnessY[] = "RestoreStiffnessY";
inline constexpr char RestoreStiffnessXZ[] = "RestoreStiffnessXZ";
inline constexpr char RestoreDampingY[] = "RestoreDampingY";
inline constexpr char RestoreDampingXZ[] = "RestoreDampingXZ";
inline constexpr char Path[] = "Path";
inline constexpr char ShapePath[] = "ShapePath";
}  // namespace ElasticBodyControllerExtensionParamKeys

namespace [[gnu::visibility("hidden")]] ElasticBodyControllerExtensionParamValueAccess {
pp::VisitResult visitBase(ElasticBodyControllerExtensionParam& owner, pp::ValueVisitor& visitor);
float& getDepth(ElasticBodyControllerExtensionParam& owner);
sead::Vector3f& getOffsetHalfRangeMin(ElasticBodyControllerExtensionParam& owner);
sead::Vector3f& getOffsetHalfRangeMax(ElasticBodyControllerExtensionParam& owner);
bool& getIsCutByAABB(ElasticBodyControllerExtensionParam& owner);
float& getFixRange(ElasticBodyControllerExtensionParam& owner);
sead::Vector3f& getCutAABBMin(ElasticBodyControllerExtensionParam& owner);
sead::Vector3f& getCutAABBMax(ElasticBodyControllerExtensionParam& owner);
float& getCellSize(ElasticBodyControllerExtensionParam& owner);
bool& getIsAddToWorldOnReset(ElasticBodyControllerExtensionParam& owner);
sead::SafeString& getLayerEntity(ElasticBodyControllerExtensionParam& owner);
sead::SafeString& getSubLayerEntity(ElasticBodyControllerExtensionParam& owner);
sead::SafeString& getEnableLayerHitMask(ElasticBodyControllerExtensionParam& owner);
sead::SafeString& getEnableSubLayerHitMask(ElasticBodyControllerExtensionParam& owner);
int& getMaxParticleConstraintNum(ElasticBodyControllerExtensionParam& owner);
float& getMaxConstraintDistanceScale(ElasticBodyControllerExtensionParam& owner);
float& getStiffness(ElasticBodyControllerExtensionParam& owner);
float& getDamping(ElasticBodyControllerExtensionParam& owner);
float& getRestoreStiffnessY(ElasticBodyControllerExtensionParam& owner);
float& getRestoreStiffnessXZ(ElasticBodyControllerExtensionParam& owner);
float& getRestoreDampingY(ElasticBodyControllerExtensionParam& owner);
float& getRestoreDampingXZ(ElasticBodyControllerExtensionParam& owner);
sead::SafeString& getPath(ElasticBodyControllerExtensionParam& owner);
sead::SafeString& getShapePath(ElasticBodyControllerExtensionParam& owner);
}  // namespace ElasticBodyControllerExtensionParamValueAccess

pp::VisitResult visitValues(ElasticBodyControllerExtensionParam& owner, pp::ValueVisitor& visitor) {
    if (ElasticBodyControllerExtensionParamValueAccess::visitBase(owner, visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ElasticBodyControllerExtensionParamKeys::Depth, ElasticBodyControllerExtensionParamValueAccess::getDepth(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::OffsetHalfRangeMin, ElasticBodyControllerExtensionParamValueAccess::getOffsetHalfRangeMin(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::OffsetHalfRangeMax, ElasticBodyControllerExtensionParamValueAccess::getOffsetHalfRangeMax(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::IsCutByAABB, ElasticBodyControllerExtensionParamValueAccess::getIsCutByAABB(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::FixRange, ElasticBodyControllerExtensionParamValueAccess::getFixRange(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::CutAABBMin, ElasticBodyControllerExtensionParamValueAccess::getCutAABBMin(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::CutAABBMax, ElasticBodyControllerExtensionParamValueAccess::getCutAABBMax(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::CellSize, ElasticBodyControllerExtensionParamValueAccess::getCellSize(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::IsAddToWorldOnReset, ElasticBodyControllerExtensionParamValueAccess::getIsAddToWorldOnReset(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::LayerEntity, ElasticBodyControllerExtensionParamValueAccess::getLayerEntity(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::SubLayerEntity, ElasticBodyControllerExtensionParamValueAccess::getSubLayerEntity(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::EnableLayerHitMask, ElasticBodyControllerExtensionParamValueAccess::getEnableLayerHitMask(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::EnableSubLayerHitMask, ElasticBodyControllerExtensionParamValueAccess::getEnableSubLayerHitMask(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::MaxParticleConstraintNum, ElasticBodyControllerExtensionParamValueAccess::getMaxParticleConstraintNum(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::MaxConstraintDistanceScale, ElasticBodyControllerExtensionParamValueAccess::getMaxConstraintDistanceScale(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::Stiffness, ElasticBodyControllerExtensionParamValueAccess::getStiffness(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::Damping, ElasticBodyControllerExtensionParamValueAccess::getDamping(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::RestoreStiffnessY, ElasticBodyControllerExtensionParamValueAccess::getRestoreStiffnessY(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::RestoreStiffnessXZ, ElasticBodyControllerExtensionParamValueAccess::getRestoreStiffnessXZ(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::RestoreDampingY, ElasticBodyControllerExtensionParamValueAccess::getRestoreDampingY(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::RestoreDampingXZ, ElasticBodyControllerExtensionParamValueAccess::getRestoreDampingXZ(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::Path, ElasticBodyControllerExtensionParamValueAccess::getPath(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ElasticBodyControllerExtensionParamKeys::ShapePath, ElasticBodyControllerExtensionParamValueAccess::getShapePath(owner))) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
