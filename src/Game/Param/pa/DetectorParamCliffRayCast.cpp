#include "game/param/pa/DetectorParamCliffRayCast.h"
#include "pp/ppParamVisitProfile.h"

namespace game::pa { class DetectorParamCliffBase; }

namespace pp {
template <> struct ParamParent<game::pa::DetectorParamCliffRayCast> { using Type = game::pa::DetectorParamCliffBase; };
extern template class ParamClassInfo<game::pa::DetectorParamCliffBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) DetectorParamCliffRayCastKeys {
inline constexpr char ForwardLength[] = "ForwardLength";
inline constexpr char StartPosOffset[] = "StartPosOffset";
inline constexpr char ForwardCheckSlice[] = "ForwardCheckSlice";
inline constexpr char Height[] = "Height";
inline constexpr char HeightCheckSlice[] = "HeightCheckSlice";
}  // namespace DetectorParamCliffRayCastKeys

namespace __attribute__((visibility("hidden"))) DetectorParamCliffRayCastDefaults {
extern const float ForwardLength;  // retail default: 2.0f (@ 0x83f2020c)
extern const sead::Vector3f StartPosOffset;
extern const int ForwardCheckSlice;  // retail default: 1 (@ 0x83f2021c)
extern const float Height;  // retail default: 1.0f (@ 0x83f20220)
extern const int HeightCheckSlice;  // retail default: 3 (@ 0x83f20224)
}  // namespace DetectorParamCliffRayCastDefaults

pp::VisitResult DetectorParamCliffRayCast::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, DetectorParamCliffRayCastKeys::Key, m##Key, &DetectorParamCliffRayCast::m##Key##Override, \
                             Index, DetectorParamCliffRayCastDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DetectorParamCliffRayCast, ForwardLength, 1);
    VISIT_FIELD(DetectorParamCliffRayCast, StartPosOffset, 2);
    VISIT_FIELD(DetectorParamCliffRayCast, ForwardCheckSlice, 3);
    VISIT_FIELD(DetectorParamCliffRayCast, Height, 4);
    VISIT_FIELD(DetectorParamCliffRayCast, HeightCheckSlice, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
