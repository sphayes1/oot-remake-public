#include "game/param/capture/CaptureExpandParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::capture::CaptureExpandParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::capture {

namespace __attribute__((visibility("hidden"))) CaptureExpandParamKeys {
inline constexpr char AttachBone[] = "AttachBone";
inline constexpr char ToTop[] = "ToTop";
inline constexpr char ToBottom[] = "ToBottom";
inline constexpr char ToLeft[] = "ToLeft";
inline constexpr char ToRight[] = "ToRight";
}  // namespace CaptureExpandParamKeys

namespace __attribute__((visibility("hidden"))) CaptureExpandParamDefaults {
extern const sead::SafeString AttachBone;
extern const float ToTop;  // retail default: 0.0f (@ 0x83f14788)
extern const float ToBottom;  // retail default: 0.0f (@ 0x83f1478c)
extern const float ToLeft;  // retail default: 0.0f (@ 0x83f14790)
extern const float ToRight;  // retail default: 0.0f (@ 0x83f14794)
}  // namespace CaptureExpandParamDefaults

pp::VisitResult CaptureExpandParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, CaptureExpandParamKeys::Key, m##Key, &CaptureExpandParam::m##Key##Override, \
                             Index, CaptureExpandParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CaptureExpandParam, AttachBone, 0);
    VISIT_FIELD(CaptureExpandParam, ToTop, 1);
    VISIT_FIELD(CaptureExpandParam, ToBottom, 2);
    VISIT_FIELD(CaptureExpandParam, ToLeft, 3);
    VISIT_FIELD(CaptureExpandParam, ToRight, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::capture
