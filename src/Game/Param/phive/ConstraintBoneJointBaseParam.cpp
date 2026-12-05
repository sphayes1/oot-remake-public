#include "game/param/phive/ConstraintBoneJointBaseParam.h"

namespace pp {
template <> struct ParamParent<phive::ConstraintBoneJointBaseParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ConstraintBoneJointBaseParamKeys {
inline constexpr char ConstraintName[] = "ConstraintName";
inline constexpr char EnableDirectPivotSetting[] = "EnableDirectPivotSetting";
inline constexpr char PivotBoneName[] = "PivotBoneName";
inline constexpr char EnablePivotFollowBone[] = "EnablePivotFollowBone";
}  // namespace ConstraintBoneJointBaseParamKeys

namespace __attribute__((visibility("hidden"))) ConstraintBoneJointBaseParamDefaults {
extern const sead::SafeString ConstraintName;
extern const bool EnableDirectPivotSetting;  // retail default: false (@ 0x83f8bf25)
extern const sead::SafeString PivotBoneName;
extern const bool EnablePivotFollowBone;  // retail default: false (@ 0x83f8bf26)
}  // namespace ConstraintBoneJointBaseParamDefaults

pp::VisitResult ConstraintBoneJointBaseParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, ConstraintBoneJointBaseParamKeys::Key, m##Key, &ConstraintBoneJointBaseParam::m##Key##Override, \
                             Index, ConstraintBoneJointBaseParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ConstraintBoneJointBaseParam, ConstraintName, 0);
    VISIT_FIELD(ConstraintBoneJointBaseParam, EnableDirectPivotSetting, 1);
    VISIT_FIELD(ConstraintBoneJointBaseParam, PivotBoneName, 2);
    VISIT_FIELD(ConstraintBoneJointBaseParam, EnablePivotFollowBone, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
