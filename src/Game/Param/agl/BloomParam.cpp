#include "game/param/agl/BloomParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<agl::BloomParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) BloomParamKeys {
inline constexpr char EditType[] = "EditType";
inline constexpr char ThreshholdBalance[] = "ThreshholdBalance";
inline constexpr char Finalblend[] = "Finalblend";
inline constexpr char EnableDepthClamp[] = "EnableDepthClamp";
inline constexpr char EnableLuminanceOffset[] = "EnableLuminanceOffset";
inline constexpr char EnableClampedLuminance[] = "EnableClampedLuminance";
inline constexpr char LuminanceIntensity[] = "LuminanceIntensity";
inline constexpr char ClampedLuminance[] = "ClampedLuminance";
inline constexpr char ComposePowerEnable[] = "ComposePowerEnable";
inline constexpr char ComposePower[] = "ComposePower";
inline constexpr char AutoExposurePowerEnable[] = "AutoExposurePowerEnable";
inline constexpr char AutoExposurePower[] = "AutoExposurePower";
inline constexpr char ExType[] = "ExType";
inline constexpr char ExIteration[] = "ExIteration";
inline constexpr char EnableOldCalc[] = "EnableOldCalc";
inline constexpr char Threshhold[] = "Threshhold";
inline constexpr char ThresholdRange[] = "ThresholdRange";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char Finalgather[] = "Finalgather";
inline constexpr char Expand[] = "Expand";
inline constexpr char ShaftThreshhold[] = "ShaftThreshhold";
inline constexpr char ShaftThresholdRange[] = "ShaftThresholdRange";
inline constexpr char ShaftIntensity[] = "ShaftIntensity";
inline constexpr char ShaftFinalgather[] = "ShaftFinalgather";
inline constexpr char ShaftExpand[] = "ShaftExpand";
inline constexpr char Color1[] = "Color1";
inline constexpr char Color2[] = "Color2";
inline constexpr char Color3[] = "Color3";
inline constexpr char Color4[] = "Color4";
inline constexpr char EnableDepthGain[] = "EnableDepthGain";
inline constexpr char DepthGainStart[] = "DepthGainStart";
inline constexpr char DepthGainEnd[] = "DepthGainEnd";
inline constexpr char DepthGainValue[] = "DepthGainValue";
inline constexpr char DepthGainValueStart[] = "DepthGainValueStart";
inline constexpr char EnableDepthOffset[] = "EnableDepthOffset";
inline constexpr char DepthOffsetStart[] = "DepthOffsetStart";
inline constexpr char DepthOffsetEnd[] = "DepthOffsetEnd";
inline constexpr char DepthOffsetValue[] = "DepthOffsetValue";
inline constexpr char DepthOffsetValueStart[] = "DepthOffsetValueStart";
inline constexpr char EnableShaftD[] = "EnableShaftD";
inline constexpr char ShaftDStart[] = "ShaftDStart";
inline constexpr char ShaftDEnd[] = "ShaftDEnd";
inline constexpr char ShaftDValue[] = "ShaftDValue";
inline constexpr char ShaftDValueStart[] = "ShaftDValueStart";
inline constexpr char Enable[] = "Enable";
}  // namespace BloomParamKeys

namespace __attribute__((visibility("hidden"))) BloomParamDefaults {
extern const int EditType;  // retail default: 0 (@ 0x83f46070)
extern const pp::Color4f ThreshholdBalance;
extern const int Finalblend;  // retail default: 1 (@ 0x83f46084)
extern const bool EnableDepthClamp;  // retail default: false (@ 0x83f46088)
extern const bool EnableLuminanceOffset;  // retail default: false (@ 0x83f46089)
extern const bool EnableClampedLuminance;  // retail default: false (@ 0x83f4608a)
extern const float LuminanceIntensity;  // retail default: 1.0f (@ 0x83f4608c)
extern const float ClampedLuminance;  // retail default: 10.0f (@ 0x83f46090)
extern const bool ComposePowerEnable;  // retail default: false (@ 0x83f46094)
extern const float ComposePower;  // retail default: 1.0f (@ 0x83f46098)
extern const bool AutoExposurePowerEnable;  // retail default: false (@ 0x83f4609c)
extern const float AutoExposurePower;  // retail default: 1.0f (@ 0x83f460a0)
extern const int ExType;  // retail default: 0 (@ 0x83f460a4)
extern const int ExIteration;  // retail default: 5 (@ 0x83f460a8)
extern const bool EnableOldCalc;  // retail default: true (@ 0x83f460ac)
extern const float Threshhold;  // retail default: 0.75f (@ 0x83f460b0)
extern const float ThresholdRange;  // retail default: 0.1f (@ 0x83f460b4)
extern const float Intensity;  // retail default: 1.0f (@ 0x83f460b8)
extern const pp::Color4f Finalgather;
extern const float Expand;  // retail default: 1.0f (@ 0x83f460cc)
extern const float ShaftThreshhold;  // retail default: 0.75f (@ 0x83f460d0)
extern const float ShaftThresholdRange;  // retail default: 0.1f (@ 0x83f460d4)
extern const float ShaftIntensity;  // retail default: 1.0f (@ 0x83f460d8)
extern const pp::Color4f ShaftFinalgather;
extern const float ShaftExpand;  // retail default: 1.0f (@ 0x83f460ec)
extern const pp::Color4f Color1;
extern const pp::Color4f Color2;
extern const pp::Color4f Color3;
extern const pp::Color4f Color4;
extern const bool EnableDepthGain;  // retail default: false (@ 0x83f46130)
extern const float DepthGainStart;  // retail default: 0.0f (@ 0x83f46134)
extern const float DepthGainEnd;  // retail default: 100.0f (@ 0x83f46138)
extern const float DepthGainValue;  // retail default: 1.0f (@ 0x83f4613c)
extern const float DepthGainValueStart;  // retail default: 1.0f (@ 0x83f46140)
extern const bool EnableDepthOffset;  // retail default: false (@ 0x83f46144)
extern const float DepthOffsetStart;  // retail default: 0.0f (@ 0x83f46148)
extern const float DepthOffsetEnd;  // retail default: 100.0f (@ 0x83f4614c)
extern const float DepthOffsetValue;  // retail default: 1.0f (@ 0x83f46150)
extern const float DepthOffsetValueStart;  // retail default: 1.0f (@ 0x83f46154)
extern const bool EnableShaftD;  // retail default: false (@ 0x83f46158)
extern const float ShaftDStart;  // retail default: 0.0f (@ 0x83f4615c)
extern const float ShaftDEnd;  // retail default: 100.0f (@ 0x83f46160)
extern const float ShaftDValue;  // retail default: 1.0f (@ 0x83f46164)
extern const float ShaftDValueStart;  // retail default: 1.0f (@ 0x83f46168)
extern const bool Enable;  // retail default: true (@ 0x83f4616c)
}  // namespace BloomParamDefaults

pp::VisitResult BloomParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, BloomParamKeys::Key, m##Key, &BloomParam::m##Key##Override, \
                             Index, BloomParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BloomParam, EditType, 0);
    VISIT_FIELD(BloomParam, ThreshholdBalance, 1);
    VISIT_FIELD(BloomParam, Finalblend, 2);
    VISIT_FIELD(BloomParam, EnableDepthClamp, 3);
    VISIT_FIELD(BloomParam, EnableLuminanceOffset, 4);
    VISIT_FIELD(BloomParam, EnableClampedLuminance, 5);
    VISIT_FIELD(BloomParam, LuminanceIntensity, 6);
    VISIT_FIELD(BloomParam, ClampedLuminance, 7);
    VISIT_FIELD(BloomParam, ComposePowerEnable, 8);
    VISIT_FIELD(BloomParam, ComposePower, 9);
    VISIT_FIELD(BloomParam, AutoExposurePowerEnable, 10);
    VISIT_FIELD(BloomParam, AutoExposurePower, 11);
    VISIT_FIELD(BloomParam, ExType, 12);
    VISIT_FIELD(BloomParam, ExIteration, 13);
    VISIT_FIELD(BloomParam, EnableOldCalc, 14);
    VISIT_FIELD(BloomParam, Threshhold, 15);
    VISIT_FIELD(BloomParam, ThresholdRange, 16);
    VISIT_FIELD(BloomParam, Intensity, 17);
    VISIT_FIELD(BloomParam, Finalgather, 18);
    VISIT_FIELD(BloomParam, Expand, 19);
    VISIT_FIELD(BloomParam, ShaftThreshhold, 20);
    VISIT_FIELD(BloomParam, ShaftThresholdRange, 21);
    VISIT_FIELD(BloomParam, ShaftIntensity, 22);
    VISIT_FIELD(BloomParam, ShaftFinalgather, 23);
    VISIT_FIELD(BloomParam, ShaftExpand, 24);
    VISIT_FIELD(BloomParam, Color1, 25);
    VISIT_FIELD(BloomParam, Color2, 26);
    VISIT_FIELD(BloomParam, Color3, 27);
    VISIT_FIELD(BloomParam, Color4, 28);
    VISIT_FIELD(BloomParam, EnableDepthGain, 29);
    VISIT_FIELD(BloomParam, DepthGainStart, 30);
    VISIT_FIELD(BloomParam, DepthGainEnd, 31);
    VISIT_FIELD(BloomParam, DepthGainValue, 32);
    VISIT_FIELD(BloomParam, DepthGainValueStart, 33);
    VISIT_FIELD(BloomParam, EnableDepthOffset, 34);
    VISIT_FIELD(BloomParam, DepthOffsetStart, 35);
    VISIT_FIELD(BloomParam, DepthOffsetEnd, 36);
    VISIT_FIELD(BloomParam, DepthOffsetValue, 37);
    VISIT_FIELD(BloomParam, DepthOffsetValueStart, 38);
    VISIT_FIELD(BloomParam, EnableShaftD, 39);
    VISIT_FIELD(BloomParam, ShaftDStart, 40);
    VISIT_FIELD(BloomParam, ShaftDEnd, 41);
    VISIT_FIELD(BloomParam, ShaftDValue, 42);
    VISIT_FIELD(BloomParam, ShaftDValueStart, 43);
    VISIT_FIELD(BloomParam, Enable, 44);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
