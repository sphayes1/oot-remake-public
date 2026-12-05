#include "game/param/alto/ShapeParam.h"

namespace pp {
template <> struct ParamParent<alto::ShapeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<alto::ShapeParamFittingTargetValue>;
extern template class TypedParam<alto::ShapeParamSetupTypeValue>;
extern template class TypedParam<alto::ShapeParamShapeAxisValue>;
extern template class TypedParam<alto::ShapeParamShapeTypeValue>;
extern template class TypedParam<alto::ShapeParamUpdateTypeValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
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

namespace __attribute__((visibility("hidden"))) ShapeParamDefaults {
extern const sead::SafeString Name;
extern const ShapeParamShapeTypeValue ShapeType;
extern const ShapeParamShapeAxisValue ShapeAxis;
extern const ShapeParamSetupTypeValue SetupType;
extern const ShapeParamUpdateTypeValue UpdateType;
extern const ShapeParamFittingTargetValue FittingTarget;
extern const bool IsOldCompatible;  // retail default: true (@ 0x83f86558)
extern const bool IsBoundingRelative_Offset;  // retail default: true (@ 0x83f86559)
extern const sead::Vector3f Offset;
extern const sead::Vector3f RotateOrigin;
extern const sead::Vector3f Rotate;
extern const sead::Vector3f Scale;
extern const sead::SafeString Bone;
extern const bool IsUseRigidBodySensor;  // retail default: false (@ 0x83f8658c)
extern const bool IsFittingActorSize;  // retail default: false (@ 0x83f8658d)
extern const bool IsCustomSetup;  // retail default: false (@ 0x83f8658e)
extern const bool IsEnabledFittingInterpolate;  // retail default: false (@ 0x83f8658f)
extern const float FittingInterpolateThreshold;  // retail default: 0.0f (@ 0x83f86590)
extern const float FittingInterpolateRate;  // retail default: 1.0f (@ 0x83f86594)
extern const bool IsSetSpreadByShapeExpands;  // retail default: false (@ 0x83f86598)
extern const float SpreadCoef;  // retail default: 1.0f (@ 0x83f8659c)
extern const bool IsIgnoreRotate;  // retail default: false (@ 0x83f865a0)
}  // namespace ShapeParamDefaults

pp::VisitResult ShapeParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ShapeParamKeys::Key, m##Key, &ShapeParam::m##Key##Override, \
                             Index, ShapeParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(ShapeParam, Name, 0);
    VISIT_FIELD(ShapeParam, ShapeType, 1);
    VISIT_FIELD(ShapeParam, ShapeAxis, 2);
    VISIT_FIELD(ShapeParam, SetupType, 3);
    VISIT_FIELD(ShapeParam, UpdateType, 4);
    VISIT_FIELD(ShapeParam, FittingTarget, 5);
    VISIT_FIELD(ShapeParam, IsOldCompatible, 6);
    VISIT_FIELD(ShapeParam, IsBoundingRelative_Offset, 7);
    VISIT_FIELD(ShapeParam, Offset, 8);
    VISIT_FIELD(ShapeParam, RotateOrigin, 9);
    VISIT_FIELD(ShapeParam, Rotate, 10);
    VISIT_FIELD(ShapeParam, Scale, 11);
    VISIT_FIELD(ShapeParam, Bone, 12);
    VISIT_FIELD(ShapeParam, IsUseRigidBodySensor, 13);
    VISIT_FIELD(ShapeParam, IsFittingActorSize, 14);
    VISIT_FIELD(ShapeParam, IsCustomSetup, 15);
    VISIT_FIELD(ShapeParam, IsEnabledFittingInterpolate, 16);
    VISIT_FIELD(ShapeParam, FittingInterpolateThreshold, 17);
    VISIT_FIELD(ShapeParam, FittingInterpolateRate, 18);
    VISIT_FIELD(ShapeParam, IsSetSpreadByShapeExpands, 19);
    VISIT_FIELD(ShapeParam, SpreadCoef, 20);
    VISIT_FIELD(ShapeParam, IsIgnoreRotate, 21);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace alto
