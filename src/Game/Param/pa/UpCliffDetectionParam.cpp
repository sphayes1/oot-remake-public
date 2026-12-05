#include "game/param/pa/UpCliffDetectionParam.h"

namespace pp {
template <> struct ParamParent<game::pa::UpCliffDetectionParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) UpCliffDetectionParamKeys {
inline constexpr char StartXMax[] = "StartXMax";
inline constexpr char LengthY[] = "LengthY";
inline constexpr char MaxY[] = "MaxY";
inline constexpr char SlopeAngle[] = "SlopeAngle";
inline constexpr char MaxYOverhang[] = "MaxYOverhang";
inline constexpr char SlopeAngleOverhang[] = "SlopeAngleOverhang";
inline constexpr char InterceptOverhang[] = "InterceptOverhang";
inline constexpr char FirstCastOffsetY[] = "FirstCastOffsetY";
inline constexpr char CastStartPosOffsetRadiusScale[] = "CastStartPosOffsetRadiusScale";
inline constexpr char CastEndPosOffsetRadiusScale[] = "CastEndPosOffsetRadiusScale";
}  // namespace UpCliffDetectionParamKeys

namespace __attribute__((visibility("hidden"))) UpCliffDetectionParamDefaults {
extern const float StartXMax;  // retail default: 1.0f (@ 0x83f203d4)
extern const float LengthY;  // retail default: 1.6f (@ 0x83f203d8)
extern const float MaxY;  // retail default: 1.2f (@ 0x83f203dc)
extern const float SlopeAngle;  // retail default: 69.85f (@ 0x83f203e0)
extern const float MaxYOverhang;  // retail default: 1.4f (@ 0x83f203e4)
extern const float SlopeAngleOverhang;  // retail default: -36.8698f (@ 0x83f203e8)
extern const float InterceptOverhang;  // retail default: 1.0f (@ 0x83f203ec)
extern const float FirstCastOffsetY;  // retail default: 0.15f (@ 0x83f203f0)
extern const float CastStartPosOffsetRadiusScale;  // retail default: 1.0f (@ 0x83f203f4)
extern const float CastEndPosOffsetRadiusScale;  // retail default: 1.0f (@ 0x83f203f8)
}  // namespace UpCliffDetectionParamDefaults

pp::VisitResult UpCliffDetectionParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, UpCliffDetectionParamKeys::Key, m##Key, &UpCliffDetectionParam::m##Key##Override, \
                             Index, UpCliffDetectionParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(UpCliffDetectionParam, StartXMax, 0);
    VISIT_FIELD(UpCliffDetectionParam, LengthY, 1);
    VISIT_FIELD(UpCliffDetectionParam, MaxY, 2);
    VISIT_FIELD(UpCliffDetectionParam, SlopeAngle, 3);
    VISIT_FIELD(UpCliffDetectionParam, MaxYOverhang, 4);
    VISIT_FIELD(UpCliffDetectionParam, SlopeAngleOverhang, 5);
    VISIT_FIELD(UpCliffDetectionParam, InterceptOverhang, 6);
    VISIT_FIELD(UpCliffDetectionParam, FirstCastOffsetY, 7);
    VISIT_FIELD(UpCliffDetectionParam, CastStartPosOffsetRadiusScale, 8);
    VISIT_FIELD(UpCliffDetectionParam, CastEndPosOffsetRadiusScale, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult UpCliffDetectionParam::vfn_19(pp::ValueVisitor& visitor) {
#define VISIT_VALUE(Key) \
    if (visitor.field(UpCliffDetectionParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(StartXMax);
    VISIT_VALUE(LengthY);
    VISIT_VALUE(MaxY);
    VISIT_VALUE(SlopeAngle);
    VISIT_VALUE(MaxYOverhang);
    VISIT_VALUE(SlopeAngleOverhang);
    VISIT_VALUE(InterceptOverhang);
    VISIT_VALUE(FirstCastOffsetY);
    VISIT_VALUE(CastStartPosOffsetRadiusScale);
    VISIT_VALUE(CastEndPosOffsetRadiusScale);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
