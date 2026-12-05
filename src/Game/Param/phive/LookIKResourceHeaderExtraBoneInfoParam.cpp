#include "game/param/phive/LookIKResourceHeaderExtraBoneInfoParam.h"

namespace pp {
template <> struct ParamParent<phive::LookIKResourceHeaderExtraBoneInfoParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookIKResourceHeaderExtraBoneInfoParamKeys {
inline constexpr char BoneName[] = "BoneName";
}  // namespace LookIKResourceHeaderExtraBoneInfoParamKeys

namespace __attribute__((visibility("hidden"))) LookIKResourceHeaderExtraBoneInfoParamDefaults {
extern const sead::SafeString BoneName;
}  // namespace LookIKResourceHeaderExtraBoneInfoParamDefaults

pp::VisitResult LookIKResourceHeaderExtraBoneInfoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<LookIKResourceHeaderExtraBoneInfoParam>(this, LookIKResourceHeaderExtraBoneInfoParamKeys::BoneName, mBoneName,
            &LookIKResourceHeaderExtraBoneInfoParam::mBoneNameOverride, 0, LookIKResourceHeaderExtraBoneInfoParamDefaults::BoneName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
