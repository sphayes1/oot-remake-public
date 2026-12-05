#include "game/param/phive/ClothMeshParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::ClothMeshParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::ClothMeshParamBoneCorrectionAxisOrderValue>;
extern template class TypedParam<phive::ClothMeshParamTwistSwingAxisValue>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::ClothMeshParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ClothMeshParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char BaseBone[] = "BaseBone";
inline constexpr char WindPreset[] = "WindPreset";
inline constexpr char BoneCorrection[] = "BoneCorrection";
inline constexpr char BoneCorrectionAxisOrder[] = "BoneCorrectionAxisOrder";
inline constexpr char Twist[] = "Twist";
inline constexpr char TwistSwingAxis[] = "TwistSwingAxis";
inline constexpr char TwistAngleCoef[] = "TwistAngleCoef";
inline constexpr char TwistMaxAngle[] = "TwistMaxAngle";
inline constexpr char KeepBoneLength[] = "KeepBoneLength";
inline constexpr char Preset[] = "Preset";
}  // namespace ClothMeshParamKeys

namespace __attribute__((visibility("hidden"))) ClothMeshParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString BaseBone;
extern const sead::SafeString WindPreset;
extern const bool BoneCorrection;  // retail default: true (@ 0x83f8a2b9)
extern const ClothMeshParamBoneCorrectionAxisOrderValue BoneCorrectionAxisOrder;
extern const bool Twist;  // retail default: false (@ 0x83f8a2c0)
extern const ClothMeshParamTwistSwingAxisValue TwistSwingAxis;
extern const float TwistAngleCoef;  // retail default: 0.0f (@ 0x83f8a2c8)
extern const float TwistMaxAngle;  // retail default: 180.0f (@ 0x83f8a2cc)
extern const bool KeepBoneLength;  // retail default: false (@ 0x83f8a2d0)
extern const sead::SafeString Preset;
}  // namespace ClothMeshParamDefaults

pp::VisitResult ClothMeshParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ClothMeshParamKeys::Key, m##Key, &ClothMeshParam::m##Key##Override, \
                             Index, ClothMeshParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ClothMeshParam, Name, 0);
    VISIT_FIELD(ClothMeshParam, BaseBone, 1);
    VISIT_FIELD(ClothMeshParam, WindPreset, 2);
    VISIT_FIELD(ClothMeshParam, BoneCorrection, 3);
    VISIT_FIELD(ClothMeshParam, BoneCorrectionAxisOrder, 4);
    VISIT_FIELD(ClothMeshParam, Twist, 5);
    VISIT_FIELD(ClothMeshParam, TwistSwingAxis, 6);
    VISIT_FIELD(ClothMeshParam, TwistAngleCoef, 7);
    VISIT_FIELD(ClothMeshParam, TwistMaxAngle, 8);
    VISIT_FIELD(ClothMeshParam, KeepBoneLength, 9);
    VISIT_FIELD(ClothMeshParam, Preset, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
