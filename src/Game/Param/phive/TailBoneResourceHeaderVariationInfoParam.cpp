#include "game/param/phive/TailBoneResourceHeaderVariationInfoParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::TailBoneResourceHeaderVariationInfoParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) TailBoneResourceHeaderVariationInfoParamKeys {
inline constexpr char ParamVariationName[] = "ParamVariationName";
inline constexpr char ParamDisplayName[] = "ParamDisplayName";
inline constexpr char FilePath[] = "FilePath";
}  // namespace TailBoneResourceHeaderVariationInfoParamKeys

namespace __attribute__((visibility("hidden"))) TailBoneResourceHeaderVariationInfoParamDefaults {
extern const sead::SafeString ParamVariationName;
extern const sead::SafeString ParamDisplayName;
extern const sead::SafeString FilePath;
}  // namespace TailBoneResourceHeaderVariationInfoParamDefaults

pp::VisitResult TailBoneResourceHeaderVariationInfoParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, TailBoneResourceHeaderVariationInfoParamKeys::Key, m##Key, &TailBoneResourceHeaderVariationInfoParam::m##Key##Override, \
                             Index, TailBoneResourceHeaderVariationInfoParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(TailBoneResourceHeaderVariationInfoParam, ParamVariationName, 0);
    VISIT_FIELD(TailBoneResourceHeaderVariationInfoParam, ParamDisplayName, 1);
    VISIT_FIELD(TailBoneResourceHeaderVariationInfoParam, FilePath, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
