#include "game/param/gsys/MaskedSpotLightParam.h"

namespace gsys { class MaskedLightParam; }

namespace pp {
template <> struct ParamParent<gsys::MaskedSpotLightParam> { using Type = gsys::MaskedLightParam; };
extern template class ParamClassInfo<gsys::MaskedLightParam>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) MaskedSpotLightParamKeys {
inline constexpr char Position[] = "Position";
inline constexpr char Direction[] = "Direction";
inline constexpr char Angle[] = "Angle";
inline constexpr char Length[] = "Length";
inline constexpr char Color[] = "Color";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char DistDamp[] = "DistDamp";
inline constexpr char AngleDamp[] = "AngleDamp";
}  // namespace MaskedSpotLightParamKeys

namespace __attribute__((visibility("hidden"))) MaskedSpotLightParamDefaults {
extern const sead::Vector3f Position;
extern const sead::Vector3f Direction;
extern const float Angle;  // retail default: 0.45f (@ 0x83f4a6cc)
extern const float Length;  // retail default: 40.0f (@ 0x83f4a6d0)
extern const pp::Color4f Color;
extern const float Intensity;  // retail default: 1.0f (@ 0x83f4a6e4)
extern const float DistDamp;  // retail default: 1.0f (@ 0x83f4a6e8)
extern const float AngleDamp;  // retail default: 0.5f (@ 0x83f4a6ec)
}  // namespace MaskedSpotLightParamDefaults

pp::VisitResult MaskedSpotLightParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, MaskedSpotLightParamKeys::Key, m##Key, &MaskedSpotLightParam::m##Key##Override, \
                             Index, MaskedSpotLightParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MaskedSpotLightParam, Position, 0);
    VISIT_FIELD(MaskedSpotLightParam, Direction, 1);
    VISIT_FIELD(MaskedSpotLightParam, Angle, 2);
    VISIT_FIELD(MaskedSpotLightParam, Length, 3);
    VISIT_FIELD(MaskedSpotLightParam, Color, 4);
    VISIT_FIELD(MaskedSpotLightParam, Intensity, 5);
    VISIT_FIELD(MaskedSpotLightParam, DistDamp, 6);
    VISIT_FIELD(MaskedSpotLightParam, AngleDamp, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult MaskedSpotLightParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(MaskedSpotLightParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(Position);
    VISIT_VALUE(Direction);
    VISIT_VALUE(Angle);
    VISIT_VALUE(Length);
    VISIT_VALUE(Color);
    VISIT_VALUE(Intensity);
    VISIT_VALUE(DistDamp);
    VISIT_VALUE(AngleDamp);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace gsys
