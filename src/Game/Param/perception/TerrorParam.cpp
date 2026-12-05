#include "game/param/perception/TerrorParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace game::perception { class SenseParamBase; }

namespace pp {
template <> struct ParamParent<game::perception::TerrorParam> { using Type = game::perception::SenseParamBase; };
extern template class ParamClassInfo<game::perception::SenseParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::perception::TerrorParamTerrorReceiveTypeValue>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::perception {

namespace __attribute__((visibility("hidden"))) TerrorParamKeys {
inline constexpr char IsDirectInput[] = "IsDirectInput";
inline constexpr char DirectInputPerceiveRadius[] = "DirectInputPerceiveRadius";
inline constexpr char PerceiveRadiusOffset[] = "PerceiveRadiusOffset";
inline constexpr char TerrorReceiveType[] = "TerrorReceiveType";
inline constexpr char MaxDelayFrames[] = "MaxDelayFrames";
}  // namespace TerrorParamKeys

namespace __attribute__((visibility("hidden"))) TerrorParamDefaults {
extern const bool IsDirectInput;  // retail default: false (@ 0x83f29cd8)
extern const float DirectInputPerceiveRadius;  // retail default: 1.0f (@ 0x83f29cdc)
extern const float PerceiveRadiusOffset;  // retail default: 0.0f (@ 0x83f29ce0)
extern const TerrorParamTerrorReceiveTypeValue TerrorReceiveType;
extern const int MaxDelayFrames;  // retail default: 5 (@ 0x83f29ce8)
}  // namespace TerrorParamDefaults

pp::VisitResult TerrorParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, TerrorParamKeys::Key, m##Key, &TerrorParam::m##Key##Override, \
                             Index, TerrorParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(TerrorParam, IsDirectInput, 0);
    VISIT_FIELD(TerrorParam, DirectInputPerceiveRadius, 1);
    VISIT_FIELD(TerrorParam, PerceiveRadiusOffset, 2);
    VISIT_FIELD(TerrorParam, TerrorReceiveType, 3);
    VISIT_FIELD(TerrorParam, MaxDelayFrames, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
