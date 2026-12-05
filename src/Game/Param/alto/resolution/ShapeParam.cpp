#include "game/param/alto/ShapeParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<alto::ShapeParamShapeTypeValue>;
extern template class TypedParam<alto::ShapeParamShapeAxisValue>;
extern template class TypedParam<alto::ShapeParamSetupTypeValue>;
extern template class TypedParam<alto::ShapeParamUpdateTypeValue>;
extern template class TypedParam<alto::ShapeParamFittingTargetValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<float>;
}  // namespace pp

namespace alto {

namespace __attribute__((visibility("hidden"))) ShapeParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char ShapeType[] = "ShapeType";
inline constexpr char ShapeAxis[] = "ShapeAxis";
inline constexpr char SetupType[] = "SetupType";
inline constexpr char UpdateType[] = "UpdateType";
inline constexpr char FittingTarget[] = "FittingTarget";
inline constexpr char IsOldCompatible[] = "IsOldCompatible";
inline constexpr char IsBoundingRelative_Offset[] = "IsBoundingRelative_Offset";
inline constexpr char Offset[] = "Offset";
inline constexpr char RotateOrigin[] = "RotateOrigin";
inline constexpr char Rotate[] = "Rotate";
inline constexpr char Scale[] = "Scale";
inline constexpr char Bone[] = "Bone";
inline constexpr char IsUseRigidBodySensor[] = "IsUseRigidBodySensor";
inline constexpr char IsFittingActorSize[] = "IsFittingActorSize";
inline constexpr char IsCustomSetup[] = "IsCustomSetup";
inline constexpr char IsEnabledFittingInterpolate[] = "IsEnabledFittingInterpolate";
inline constexpr char FittingInterpolateThreshold[] = "FittingInterpolateThreshold";
inline constexpr char FittingInterpolateRate[] = "FittingInterpolateRate";
inline constexpr char IsSetSpreadByShapeExpands[] = "IsSetSpreadByShapeExpands";
inline constexpr char SpreadCoef[] = "SpreadCoef";
inline constexpr char IsIgnoreRotate[] = "IsIgnoreRotate";
}  // namespace ShapeParamKeys

pp::VisitResult ShapeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ShapeParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::ShapeType, getShapeType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::ShapeAxis, getShapeAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::SetupType, getSetupType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::UpdateType, getUpdateType()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::FittingTarget, getFittingTarget()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::IsOldCompatible, getIsOldCompatible()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::IsBoundingRelative_Offset, getIsBoundingRelative_Offset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::Offset, getOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::RotateOrigin, getRotateOrigin()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::Rotate, getRotate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::Scale, getScale()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::Bone, getBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::IsUseRigidBodySensor, getIsUseRigidBodySensor()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::IsFittingActorSize, getIsFittingActorSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::IsCustomSetup, getIsCustomSetup()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::IsEnabledFittingInterpolate, getIsEnabledFittingInterpolate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::FittingInterpolateThreshold, getFittingInterpolateThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::FittingInterpolateRate, getFittingInterpolateRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::IsSetSpreadByShapeExpands, getIsSetSpreadByShapeExpands()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::SpreadCoef, getSpreadCoef()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShapeParamKeys::IsIgnoreRotate, getIsIgnoreRotate()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace alto
