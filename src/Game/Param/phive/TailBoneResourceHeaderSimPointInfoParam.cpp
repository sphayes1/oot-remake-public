#include "game/param/phive/TailBoneResourceHeaderSimPointInfoParam.h"

namespace pp {
template <> struct ParamParent<phive::TailBoneResourceHeaderSimPointInfoParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::TailBoneResourceHeaderSimPointInfoParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) TailBoneResourceHeaderSimPointInfoParamKeys {
inline constexpr char SimPointName[] = "SimPointName";
inline constexpr char TargetBoneIndex[] = "TargetBoneIndex";
}  // namespace TailBoneResourceHeaderSimPointInfoParamKeys

namespace __attribute__((visibility("hidden"))) TailBoneResourceHeaderSimPointInfoParamDefaults {
extern const sead::SafeString SimPointName;
extern const int TargetBoneIndex;  // retail default: 0 (@ 0x83f8ace8)
}  // namespace TailBoneResourceHeaderSimPointInfoParamDefaults

pp::VisitResult TailBoneResourceHeaderSimPointInfoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<TailBoneResourceHeaderSimPointInfoParam>(this, TailBoneResourceHeaderSimPointInfoParamKeys::SimPointName, mSimPointName,
            &TailBoneResourceHeaderSimPointInfoParam::mSimPointNameOverride, 0, TailBoneResourceHeaderSimPointInfoParamDefaults::SimPointName))
        return pp::VisitResult::Stop;
    if (visitor.field<TailBoneResourceHeaderSimPointInfoParam>(this, TailBoneResourceHeaderSimPointInfoParamKeys::TargetBoneIndex, mTargetBoneIndex,
            &TailBoneResourceHeaderSimPointInfoParam::mTargetBoneIndexOverride, 1, TailBoneResourceHeaderSimPointInfoParamDefaults::TargetBoneIndex))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
