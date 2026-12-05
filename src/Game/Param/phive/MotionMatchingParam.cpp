#include "game/param/phive/MotionMatchingParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::MotionMatchingParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<phive::MotionMatchingParam>();
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MotionMatchingParamKeys {
inline constexpr char ModelFmdbPath[] = "ModelFmdbPath";
inline constexpr char ModelProjectName[] = "ModelProjectName";
inline constexpr char AnmSlotNum[] = "AnmSlotNum";
inline constexpr char AnmTransitionFrames[] = "AnmTransitionFrames";
}  // namespace MotionMatchingParamKeys

namespace __attribute__((visibility("hidden"))) MotionMatchingParamDefaults {
extern const sead::SafeString ModelFmdbPath;
extern const sead::SafeString ModelProjectName;
extern const int AnmSlotNum;  // retail default: 3 (@ 0x83f8c6f8)
extern const int AnmTransitionFrames;  // retail default: 10 (@ 0x83f8c6fc)
}  // namespace MotionMatchingParamDefaults

pp::VisitResult MotionMatchingParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, MotionMatchingParamKeys::Key, m##Key, &MotionMatchingParam::m##Key##Override, \
                             Index, MotionMatchingParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MotionMatchingParam, ModelFmdbPath, 0);
    VISIT_FIELD(MotionMatchingParam, ModelProjectName, 1);
    VISIT_FIELD(MotionMatchingParam, AnmSlotNum, 4);
    VISIT_FIELD(MotionMatchingParam, AnmTransitionFrames, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
