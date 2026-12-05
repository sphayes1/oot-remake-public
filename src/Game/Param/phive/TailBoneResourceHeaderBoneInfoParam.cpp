#include "game/param/phive/TailBoneResourceHeaderBoneInfoParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::TailBoneResourceHeaderBoneInfoParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) TailBoneResourceHeaderBoneInfoParamKeys {
inline constexpr char BoneName[] = "BoneName";
inline constexpr char EnableSimPoint[] = "EnableSimPoint";
inline constexpr char OverWriteSimPointName[] = "OverWriteSimPointName";
}  // namespace TailBoneResourceHeaderBoneInfoParamKeys

namespace __attribute__((visibility("hidden"))) TailBoneResourceHeaderBoneInfoParamDefaults {
extern const sead::SafeString BoneName;
extern const bool EnableSimPoint;  // retail default: true (@ 0x83f8acbe)
extern const sead::SafeString OverWriteSimPointName;
}  // namespace TailBoneResourceHeaderBoneInfoParamDefaults

pp::VisitResult TailBoneResourceHeaderBoneInfoParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, TailBoneResourceHeaderBoneInfoParamKeys::Key, m##Key, &TailBoneResourceHeaderBoneInfoParam::m##Key##Override, \
                             Index, TailBoneResourceHeaderBoneInfoParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(TailBoneResourceHeaderBoneInfoParam, BoneName, 0);
    VISIT_FIELD(TailBoneResourceHeaderBoneInfoParam, EnableSimPoint, 1);
    VISIT_FIELD(TailBoneResourceHeaderBoneInfoParam, OverWriteSimPointName, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
