#include "phive/ElasticBodyControllerExtensionParam.h"
#include "pp/ppGuardedParamType.h"

namespace phive { class ExtensionBaseParam; }

namespace pp {
template <> struct ParamParent<phive::ElasticBodyControllerExtensionParam> { using Type = phive::ExtensionBaseParam; };
extern template class ParamClassInfo<phive::ExtensionBaseParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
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

namespace __attribute__((visibility("hidden"))) ElasticBodyControllerExtensionParamDefaults {
extern const float Depth;
extern const sead::Vector3f OffsetHalfRangeMin;
extern const sead::Vector3f OffsetHalfRangeMax;
extern const bool IsCutByAABB;
extern const float FixRange;
extern const sead::Vector3f CutAABBMin;
extern const sead::Vector3f CutAABBMax;
extern const float CellSize;
extern const bool IsAddToWorldOnReset;
extern const sead::SafeString LayerEntity;
extern const sead::SafeString SubLayerEntity;
extern const sead::SafeString EnableLayerHitMask;
extern const sead::SafeString EnableSubLayerHitMask;
extern const int MaxParticleConstraintNum;
extern const float MaxConstraintDistanceScale;
extern const float Stiffness;
extern const float Damping;
extern const float RestoreStiffnessY;
extern const float RestoreStiffnessXZ;
extern const float RestoreDampingY;
extern const float RestoreDampingXZ;
extern const sead::SafeString Path;
extern const sead::SafeString ShapePath;
}  // namespace ElasticBodyControllerExtensionParamDefaults

pp::VisitResult ElasticBodyControllerExtensionParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = ElasticBodyControllerExtensionParam;
    using pp::visitRegisteredField;
    namespace keys = ElasticBodyControllerExtensionParamKeys;
    namespace defaults = ElasticBodyControllerExtensionParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::Depth, mDepth, &Self::mDepthOverride,
            0, defaults::Depth)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::OffsetHalfRangeMin, mOffsetHalfRangeMin, &Self::mOffsetHalfRangeMinOverride,
            1, defaults::OffsetHalfRangeMin)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::OffsetHalfRangeMax, mOffsetHalfRangeMax, &Self::mOffsetHalfRangeMaxOverride,
            2, defaults::OffsetHalfRangeMax)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsCutByAABB, mIsCutByAABB, &Self::mIsCutByAABBOverride,
            3, defaults::IsCutByAABB)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::FixRange, mFixRange, &Self::mFixRangeOverride,
            4, defaults::FixRange)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::CutAABBMin, mCutAABBMin, &Self::mCutAABBMinOverride,
            5, defaults::CutAABBMin)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::CutAABBMax, mCutAABBMax, &Self::mCutAABBMaxOverride,
            6, defaults::CutAABBMax)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::CellSize, mCellSize, &Self::mCellSizeOverride,
            7, defaults::CellSize)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsAddToWorldOnReset, mIsAddToWorldOnReset, &Self::mIsAddToWorldOnResetOverride,
            8, defaults::IsAddToWorldOnReset)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::LayerEntity, mLayerEntity, &Self::mLayerEntityOverride,
            9, defaults::LayerEntity)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::SubLayerEntity, mSubLayerEntity, &Self::mSubLayerEntityOverride,
            10, defaults::SubLayerEntity)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EnableLayerHitMask, mEnableLayerHitMask, &Self::mEnableLayerHitMaskOverride,
            11, defaults::EnableLayerHitMask)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EnableSubLayerHitMask, mEnableSubLayerHitMask, &Self::mEnableSubLayerHitMaskOverride,
            12, defaults::EnableSubLayerHitMask)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::MaxParticleConstraintNum, mMaxParticleConstraintNum, &Self::mMaxParticleConstraintNumOverride,
            13, defaults::MaxParticleConstraintNum)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::MaxConstraintDistanceScale, mMaxConstraintDistanceScale, &Self::mMaxConstraintDistanceScaleOverride,
            14, defaults::MaxConstraintDistanceScale)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Stiffness, mStiffness, &Self::mStiffnessOverride,
            16, defaults::Stiffness)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Damping, mDamping, &Self::mDampingOverride,
            17, defaults::Damping)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::RestoreStiffnessY, mRestoreStiffnessY, &Self::mRestoreStiffnessYOverride,
            18, defaults::RestoreStiffnessY)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::RestoreStiffnessXZ, mRestoreStiffnessXZ, &Self::mRestoreStiffnessXZOverride,
            19, defaults::RestoreStiffnessXZ)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::RestoreDampingY, mRestoreDampingY, &Self::mRestoreDampingYOverride,
            20, defaults::RestoreDampingY)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::RestoreDampingXZ, mRestoreDampingXZ, &Self::mRestoreDampingXZOverride,
            21, defaults::RestoreDampingXZ)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Path, mPath, &Self::mPathOverride,
            22, defaults::Path)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ShapePath, mShapePath, &Self::mShapePathOverride,
            23, defaults::ShapePath)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
