#include "engine/actor/AIInfo.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::actor::AIInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::actor {

namespace __attribute__((visibility("hidden"))) AIInfoKeys {
inline constexpr char RootAIRef[] = "RootAIRef";
inline constexpr char PostCalcAIRef[] = "PostCalcAIRef";
inline constexpr char PostUpdateMatrix[] = "PostUpdateMatrix";
inline constexpr char PostSensorAIRef[] = "PostSensorAIRef";
}  // namespace AIInfoKeys

namespace __attribute__((visibility("hidden"))) AIInfoDefaults {
extern const sead::SafeString RootAIRef;
extern const sead::SafeString PostCalcAIRef;
extern const sead::SafeString PostUpdateMatrix;
extern const sead::SafeString PostSensorAIRef;
}  // namespace AIInfoDefaults

pp::VisitResult AIInfoFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = AIInfoFields;
    using pp::visitRegisteredField;
    namespace keys = AIInfoKeys;
    namespace defaults = AIInfoDefaults;

    if (visitRegisteredField<AIInfo, true>(
            visitor, this, keys::RootAIRef, mRootAIRef, &Self::mRootAIRefOverride,
            0, defaults::RootAIRef)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<AIInfo>(
            visitor, this, keys::PostCalcAIRef, mPostCalcAIRef, &Self::mPostCalcAIRefOverride,
            1, defaults::PostCalcAIRef)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<AIInfo>(
            visitor, this, keys::PostUpdateMatrix, mPostUpdateMatrix, &Self::mPostUpdateMatrixOverride,
            2, defaults::PostUpdateMatrix)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<AIInfo>(
            visitor, this, keys::PostSensorAIRef, mPostSensorAIRef, &Self::mPostSensorAIRefOverride,
            3, defaults::PostSensorAIRef)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::actor
