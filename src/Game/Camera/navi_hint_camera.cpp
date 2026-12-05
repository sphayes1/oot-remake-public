#include "game/camera/naviHintCamera.h"

namespace pp {
template <> struct ParamParent<game::apc::NaviHintCameraData> {
    using Type = game::apc::ActorPositionDataBase;
};
extern template class ParamClassInfo<game::apc::ActorPositionDataBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::apc::NaviHintCameraDataAABBTypeValue>;
extern template class TypedParam<game::apc::NaviHintCameraDataTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::apc {

namespace __attribute__((visibility("hidden"))) NaviHintCameraDataKeys {
inline constexpr char IndexString[] = "IndexString";
inline constexpr char IsUseCreatorParam[] = "IsUseCreatorParam";
inline constexpr char Type[] = "Type";
inline constexpr char Offset[] = "Offset";
inline constexpr char AABBType[] = "AABBType";
inline constexpr char ToleranceAngle[] = "ToleranceAngle";
inline constexpr char AABBScale[] = "AABBScale";
inline constexpr char MaxFovy[] = "MaxFovy";
inline constexpr char MinFovy[] = "MinFovy";
inline constexpr char MaxFovyAABBAreaRate[] = "MaxFovyAABBAreaRate";
inline constexpr char MinFovyAABBAreaRate[] = "MinFovyAABBAreaRate";
}  // namespace NaviHintCameraDataKeys

namespace __attribute__((visibility("hidden"))) NaviHintCameraDataDefaults {
extern const sead::SafeString IndexString;
inline constexpr bool IsUseCreatorParam = false;
inline constexpr game::apc::NaviHintCameraDataTypeValue Type = static_cast<game::apc::NaviHintCameraDataTypeValue>(0);
inline constexpr sead::Vector3f Offset = {0.0f, 0.0f, 0.0f};
inline constexpr game::apc::NaviHintCameraDataAABBTypeValue AABBType = static_cast<game::apc::NaviHintCameraDataAABBTypeValue>(0);
inline constexpr float ToleranceAngle = -4.0f;
inline constexpr float AABBScale = 0.5f;
inline constexpr float MaxFovy = 45.0f;
inline constexpr float MinFovy = 30.0f;
inline constexpr float MaxFovyAABBAreaRate = 1.0f;
inline constexpr float MinFovyAABBAreaRate = 0.01f;
}  // namespace NaviHintCameraDataDefaults

pp::VisitResult NaviHintCameraData::registerFields(pp::ParamVisitor& visitor) {
    namespace keys = NaviHintCameraDataKeys;
    namespace defaults = NaviHintCameraDataDefaults;
    using Owner = NaviHintCameraData;

    if (visitor.field<Owner>(this, keys::IndexString, mIndexString,
                             &Owner::mIndexStringOverride, 0, defaults::IndexString)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::IsUseCreatorParam, mIsUseCreatorParam,
                             &Owner::mIsUseCreatorParamOverride, 1, defaults::IsUseCreatorParam)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::Type, mType,
                             &Owner::mTypeOverride, 2, defaults::Type)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::Offset, mOffset,
                             &Owner::mOffsetOverride, 4, defaults::Offset)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AABBType, mAABBType,
                             &Owner::mAABBTypeOverride, 5, defaults::AABBType)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ToleranceAngle, mToleranceAngle,
                             &Owner::mToleranceAngleOverride, 6, defaults::ToleranceAngle)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AABBScale, mAABBScale,
                             &Owner::mAABBScaleOverride, 7, defaults::AABBScale)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MaxFovy, mMaxFovy,
                             &Owner::mMaxFovyOverride, 8, defaults::MaxFovy)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MinFovy, mMinFovy,
                             &Owner::mMinFovyOverride, 9, defaults::MinFovy)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::MaxFovyAABBAreaRate, mMaxFovyAABBAreaRate,
                             &Owner::mMaxFovyAABBAreaRateOverride, 10, defaults::MaxFovyAABBAreaRate)) [[unlikely]]
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::MinFovyAABBAreaRate, mMinFovyAABBAreaRate,
                             &Owner::mMinFovyAABBAreaRateOverride, 11, defaults::MinFovyAABBAreaRate)
               ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

pp::VisitResult NaviHintCameraData::visitValues(pp::ValueVisitor& visitor) {
    namespace keys = NaviHintCameraDataKeys;

    if (game::apc::ActorPositionDataBase::visitValues(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(keys::IndexString, getIndexString()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsUseCreatorParam, getIsUseCreatorParam()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Type, getType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Offset, getOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AABBType, getAABBType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ToleranceAngle, getToleranceAngle()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AABBScale, getAABBScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MaxFovy, getMaxFovy()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MinFovy, getMinFovy()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MaxFovyAABBAreaRate, getMaxFovyAABBAreaRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MinFovyAABBAreaRate, getMinFovyAABBAreaRate()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::apc
