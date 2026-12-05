#include "agl/OfxPresetBaseParam.h"
#include "pp/ppGuardedParamType.h"

namespace agl { class EnvObjParam; }

namespace pp {
template <> struct ParamParent<agl::OfxPresetBaseParam> { using Type = agl::EnvObjParam; };
extern template class ParamClassInfo<agl::EnvObjParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) OfxPresetBaseParamKeys {
inline constexpr char Position[] = "Position";
inline constexpr char Radius[] = "Radius";
inline constexpr char CoreRadius[] = "CoreRadius";
inline constexpr char VerticesBias[] = "VerticesBias";
inline constexpr char DepthOffset[] = "DepthOffset";
inline constexpr char ScrEdgeSize[] = "ScrEdgeSize";
inline constexpr char Direction[] = "Direction";
inline constexpr char PseudoOccl[] = "PseudoOccl";
inline constexpr char IsFixPosX[] = "IsFixPosX";
inline constexpr char IsFixPosY[] = "IsFixPosY";
inline constexpr char IsFixPosZ[] = "IsFixPosZ";
inline constexpr char PresetName[] = "PresetName";
}  // namespace OfxPresetBaseParamKeys

namespace __attribute__((visibility("hidden"))) OfxPresetBaseParamDefaults {
extern const sead::Vector3f Position;
extern const float Radius;
extern const float CoreRadius;
extern const float VerticesBias;
extern const float DepthOffset;
extern const sead::Vector2f ScrEdgeSize;
extern const sead::Vector3f Direction;
extern const bool PseudoOccl;
extern const bool IsFixPosX;
extern const bool IsFixPosY;
extern const bool IsFixPosZ;
extern const sead::SafeString PresetName;
}  // namespace OfxPresetBaseParamDefaults

pp::VisitResult OfxPresetBaseParam::registerFields(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = OfxPresetBaseParam;
    using pp::visitRegisteredField;
    namespace keys = OfxPresetBaseParamKeys;
    namespace defaults = OfxPresetBaseParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::Position, mPosition, &Self::mPositionOverride,
            0, defaults::Position)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Radius, mRadius, &Self::mRadiusOverride,
            1, defaults::Radius)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::CoreRadius, mCoreRadius, &Self::mCoreRadiusOverride,
            2, defaults::CoreRadius)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::VerticesBias, mVerticesBias, &Self::mVerticesBiasOverride,
            3, defaults::VerticesBias)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::DepthOffset, mDepthOffset, &Self::mDepthOffsetOverride,
            4, defaults::DepthOffset)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ScrEdgeSize, mScrEdgeSize, &Self::mScrEdgeSizeOverride,
            5, defaults::ScrEdgeSize)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Direction, mDirection, &Self::mDirectionOverride,
            6, defaults::Direction)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::PseudoOccl, mPseudoOccl, &Self::mPseudoOcclOverride,
            7, defaults::PseudoOccl)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsFixPosX, mIsFixPosX, &Self::mIsFixPosXOverride,
            8, defaults::IsFixPosX)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsFixPosY, mIsFixPosY, &Self::mIsFixPosYOverride,
            9, defaults::IsFixPosY)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::IsFixPosZ, mIsFixPosZ, &Self::mIsFixPosZOverride,
            10, defaults::IsFixPosZ)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::PresetName, mPresetName, &Self::mPresetNameOverride,
            11, defaults::PresetName)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult OfxPresetBaseParam::visitValues(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    namespace keys = OfxPresetBaseParamKeys;

    if (visitor.field(keys::Position, getPosition()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Radius, getRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::CoreRadius, getCoreRadius()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::VerticesBias, getVerticesBias()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DepthOffset, getDepthOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ScrEdgeSize, getScrEdgeSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Direction, getDirection()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PseudoOccl, getPseudoOccl()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsFixPosX, getIsFixPosX()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsFixPosY, getIsFixPosY()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsFixPosZ, getIsFixPosZ()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::PresetName, getPresetName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
