#include "game/param/phive/MotionMatchingDataBaseParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::MotionMatchingDataBaseParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MotionMatchingDataBaseParamKeys {
inline constexpr char RootBoneName[] = "RootBoneName";
inline constexpr char QueryParam[] = "QueryParam";
inline constexpr char TransitionFrames[] = "TransitionFrames";
}  // namespace MotionMatchingDataBaseParamKeys

namespace __attribute__((visibility("hidden"))) MotionMatchingDataBaseParamDefaults {
extern const sead::SafeString RootBoneName;
extern const sead::SafeString QueryParam;
extern const int TransitionFrames;  // retail default: -1 (@ 0x83f8c6f4)
}  // namespace MotionMatchingDataBaseParamDefaults

pp::VisitResult MotionMatchingDataBaseParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, MotionMatchingDataBaseParamKeys::Key, m##Key, &MotionMatchingDataBaseParam::m##Key##Override, \
                             Index, MotionMatchingDataBaseParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MotionMatchingDataBaseParam, RootBoneName, 0);
    VISIT_FIELD(MotionMatchingDataBaseParam, QueryParam, 1);
    VISIT_FIELD(MotionMatchingDataBaseParam, TransitionFrames, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
