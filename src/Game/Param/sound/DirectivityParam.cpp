#include "game/param/sound/DirectivityParam.h"

namespace pp {
template <> struct ParamParent<game::sound::DirectivityParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) DirectivityParamKeys {
inline constexpr char IsEnabled[] = "IsEnabled";
inline constexpr char IsUsingDecibelMode[] = "IsUsingDecibelMode";
inline constexpr char InnerConeAngle[] = "InnerConeAngle";
inline constexpr char OuterConeAngle[] = "OuterConeAngle";
inline constexpr char OuterDirect[] = "OuterDirect";
inline constexpr char OuterRoom0[] = "OuterRoom0";
inline constexpr char OuterRoom1[] = "OuterRoom1";
inline constexpr char OuterDirect_dB[] = "OuterDirect_dB";
inline constexpr char OuterRoom0_dB[] = "OuterRoom0_dB";
inline constexpr char OuterRoom1_dB[] = "OuterRoom1_dB";
inline constexpr char OuterFilter0[] = "OuterFilter0";
inline constexpr char OuterFilter1[] = "OuterFilter1";
inline constexpr char ConeCompression[] = "ConeCompression";
}  // namespace DirectivityParamKeys

namespace __attribute__((visibility("hidden"))) DirectivityParamDefaults {
extern const bool IsEnabled;  // retail default: false (@ 0x83f30114)
extern const bool IsUsingDecibelMode;  // retail default: false (@ 0x83f30115)
extern const float InnerConeAngle;  // retail default: 30.0f (@ 0x83f30118)
extern const float OuterConeAngle;  // retail default: 45.0f (@ 0x83f3011c)
extern const float OuterDirect;  // retail default: 1.0f (@ 0x83f30120)
extern const float OuterRoom0;  // retail default: 1.0f (@ 0x83f30124)
extern const float OuterRoom1;  // retail default: 1.0f (@ 0x83f30128)
extern const float OuterDirect_dB;  // retail default: 0.0f (@ 0x83f3012c)
extern const float OuterRoom0_dB;  // retail default: 0.0f (@ 0x83f30130)
extern const float OuterRoom1_dB;  // retail default: 0.0f (@ 0x83f30134)
extern const float OuterFilter0;  // retail default: 0.0f (@ 0x83f30138)
extern const float OuterFilter1;  // retail default: 0.0f (@ 0x83f3013c)
extern const float ConeCompression;  // retail default: 1.0f (@ 0x83f30140)
}  // namespace DirectivityParamDefaults

pp::VisitResult DirectivityParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, DirectivityParamKeys::Key, m##Key, &DirectivityParam::m##Key##Override, \
                             Index, DirectivityParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(DirectivityParam, IsEnabled, 0);
    VISIT_FIELD(DirectivityParam, IsUsingDecibelMode, 1);
    VISIT_FIELD(DirectivityParam, InnerConeAngle, 2);
    VISIT_FIELD(DirectivityParam, OuterConeAngle, 3);
    VISIT_FIELD(DirectivityParam, OuterDirect, 4);
    VISIT_FIELD(DirectivityParam, OuterRoom0, 5);
    VISIT_FIELD(DirectivityParam, OuterRoom1, 6);
    VISIT_FIELD(DirectivityParam, OuterDirect_dB, 7);
    VISIT_FIELD(DirectivityParam, OuterRoom0_dB, 8);
    VISIT_FIELD(DirectivityParam, OuterRoom1_dB, 9);
    VISIT_FIELD(DirectivityParam, OuterFilter0, 10);
    VISIT_FIELD(DirectivityParam, OuterFilter1, 11);
    VISIT_FIELD(DirectivityParam, ConeCompression, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
