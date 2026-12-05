#include "game/param/phive/FishBoneControllerNamePathUnitParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::FishBoneControllerNamePathUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) FishBoneControllerNamePathUnitParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char Path[] = "Path";
inline constexpr char FilePath[] = "FilePath";
}  // namespace FishBoneControllerNamePathUnitParamKeys

namespace __attribute__((visibility("hidden"))) FishBoneControllerNamePathUnitParamDefaults {
extern const sead::SafeString Name;
extern const sead::SafeString Path;
extern const sead::SafeString FilePath;
}  // namespace FishBoneControllerNamePathUnitParamDefaults

pp::VisitResult FishBoneControllerNamePathUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, FishBoneControllerNamePathUnitParamKeys::Key, m##Key, &FishBoneControllerNamePathUnitParam::m##Key##Override, \
                             Index, FishBoneControllerNamePathUnitParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FishBoneControllerNamePathUnitParam, Name, 0);
    VISIT_FIELD(FishBoneControllerNamePathUnitParam, Path, 1);
    VISIT_FIELD(FishBoneControllerNamePathUnitParam, FilePath, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
