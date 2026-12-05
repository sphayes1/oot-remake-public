#include "game/param/agl/DepthOfFieldParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<agl::DepthOfFieldParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector2f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) DepthOfFieldParamKeys {
inline constexpr char Level[] = "Level";
inline constexpr char Start[] = "Start";
inline constexpr char End[] = "End";
inline constexpr char NearEnable[] = "NearEnable";
inline constexpr char FarEnable[] = "FarEnable";
inline constexpr char DepthBlur[] = "DepthBlur";
inline constexpr char EnableVignettingColor[] = "EnableVignettingColor";
inline constexpr char EnableVignettingBlur[] = "EnableVignettingBlur";
inline constexpr char EnableVignetting2Shape[] = "EnableVignetting2Shape";
inline constexpr char EnableColorControl[] = "EnableColorControl";
inline constexpr char EnableColorReverse[] = "EnableColorReverse";
inline constexpr char IndirectEnable[] = "IndirectEnable";
inline constexpr char IndirectDepthCancelenable[] = "IndirectDepthCancelenable";
inline constexpr char EnableReduceDraw[] = "EnableReduceDraw";
inline constexpr char FarStart[] = "FarStart";
inline constexpr char FarEnd[] = "FarEnd";
inline constexpr char DepthBlurAdd[] = "DepthBlurAdd";
inline constexpr char SaturateMin[] = "SaturateMin";
inline constexpr char IndirectTexTrans[] = "IndirectTexTrans";
inline constexpr char IndirectTexRotate[] = "IndirectTexRotate";
inline constexpr char IndirectTexScale[] = "IndirectTexScale";
inline constexpr char IndirectScale[] = "IndirectScale";
inline constexpr char VignettingBlur[] = "VignettingBlur";
inline constexpr char VignettingBlend[] = "VignettingBlend";
inline constexpr char VignettingColor[] = "VignettingColor";
inline constexpr char FarMulColor[] = "FarMulColor";
inline constexpr char VignettingShape0Type[] = "VignettingShape0Type";
inline constexpr char VignettingShape0Range[] = "VignettingShape0Range";
inline constexpr char VignettingShape0Scale[] = "VignettingShape0Scale";
inline constexpr char VignettingShape0Trans[] = "VignettingShape0Trans";
inline constexpr char VignettingShape1Type[] = "VignettingShape1Type";
inline constexpr char VignettingShape1Range[] = "VignettingShape1Range";
inline constexpr char VignettingShape1Scale[] = "VignettingShape1Scale";
inline constexpr char VignettingShape1Trans[] = "VignettingShape1Trans";
inline constexpr char EnableDofFarMax[] = "EnableDofFarMax";
inline constexpr char DofFarMax[] = "DofFarMax";
inline constexpr char EnableIndirectFromFull[] = "EnableIndirectFromFull";
inline constexpr char Enable[] = "Enable";
inline constexpr char Doftype[] = "Doftype";
inline constexpr char MIsUseLensParamInEachView[] = "MIsUseLensParamInEachView";
inline constexpr char MEnableNearCoc[] = "MEnableNearCoc";
inline constexpr char MQuality[] = "MQuality";
inline constexpr char MFNumber[] = "MFNumber";
inline constexpr char MAperture[] = "MAperture";
inline constexpr char MFocalDistance[] = "MFocalDistance";
inline constexpr char MFocalRange[] = "MFocalRange";
inline constexpr char MMaxCoCSize[] = "MMaxCoCSize";
}  // namespace DepthOfFieldParamKeys

namespace __attribute__((visibility("hidden"))) DepthOfFieldParamDefaults {
extern const float Level;  // retail default: 2.0f (@ 0x83f463f0)
extern const float Start;  // retail default: 100.0f (@ 0x83f463f4)
extern const float End;  // retail default: 200.0f (@ 0x83f463f8)
extern const bool NearEnable;  // retail default: false (@ 0x83f463fc)
extern const bool FarEnable;  // retail default: true (@ 0x83f463fd)
extern const bool DepthBlur;  // retail default: false (@ 0x83f463fe)
extern const bool EnableVignettingColor;  // retail default: false (@ 0x83f463ff)
extern const bool EnableVignettingBlur;  // retail default: false (@ 0x83f46400)
extern const bool EnableVignetting2Shape;  // retail default: false (@ 0x83f46401)
extern const bool EnableColorControl;  // retail default: false (@ 0x83f46402)
extern const bool EnableColorReverse;  // retail default: true (@ 0x83f46403)
extern const bool IndirectEnable;  // retail default: false (@ 0x83f46404)
extern const bool IndirectDepthCancelenable;  // retail default: false (@ 0x83f46405)
extern const bool EnableReduceDraw;  // retail default: false (@ 0x83f46406)
extern const float FarStart;  // retail default: 120.0f (@ 0x83f46408)
extern const float FarEnd;  // retail default: 0.0f (@ 0x83f4640c)
extern const float DepthBlurAdd;  // retail default: 0.0f (@ 0x83f46410)
extern const float SaturateMin;  // retail default: 1.0f (@ 0x83f46414)
extern const sead::Vector2f IndirectTexTrans;
extern const float IndirectTexRotate;  // retail default: 0.0f (@ 0x83f46420)
extern const sead::Vector2f IndirectTexScale;
extern const float IndirectScale;  // retail default: 0.2f (@ 0x83f4642c)
extern const float VignettingBlur;  // retail default: 1.0f (@ 0x83f46430)
extern const int VignettingBlend;  // retail default: 0 (@ 0x83f46434)
extern const pp::Color4f VignettingColor;
extern const pp::Color4f FarMulColor;
extern const int VignettingShape0Type;  // retail default: 0 (@ 0x83f46458)
extern const sead::Vector2f VignettingShape0Range;
extern const sead::Vector2f VignettingShape0Scale;
extern const sead::Vector2f VignettingShape0Trans;
extern const int VignettingShape1Type;  // retail default: 0 (@ 0x83f46474)
extern const sead::Vector2f VignettingShape1Range;
extern const sead::Vector2f VignettingShape1Scale;
extern const sead::Vector2f VignettingShape1Trans;
extern const bool EnableDofFarMax;  // retail default: false (@ 0x83f46490)
extern const float DofFarMax;  // retail default: 200.0f (@ 0x83f46494)
extern const bool EnableIndirectFromFull;  // retail default: false (@ 0x83f46498)
extern const bool Enable;  // retail default: true (@ 0x83f46499)
extern const unsigned int Doftype;  // retail default: 0u (@ 0x83f4649c)
extern const bool MIsUseLensParamInEachView;  // retail default: false (@ 0x83f464a0)
extern const bool MEnableNearCoc;  // retail default: true (@ 0x83f464a1)
extern const unsigned int MQuality;  // retail default: 2u (@ 0x83f464a4)
extern const float MFNumber;  // retail default: 16.0f (@ 0x83f464a8)
extern const float MAperture;  // retail default: 150.0f (@ 0x83f464ac)
extern const float MFocalDistance;  // retail default: 50.0f (@ 0x83f464b0)
extern const float MFocalRange;  // retail default: 50.0f (@ 0x83f464b4)
extern const float MMaxCoCSize;  // retail default: 10.0f (@ 0x83f464b8)
}  // namespace DepthOfFieldParamDefaults

pp::VisitResult DepthOfFieldParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DepthOfFieldParamKeys::Key, m##Key, &DepthOfFieldParam::m##Key##Override, \
                             Index, DepthOfFieldParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DepthOfFieldParam, Level, 0);
    VISIT_FIELD(DepthOfFieldParam, Start, 1);
    VISIT_FIELD(DepthOfFieldParam, End, 2);
    VISIT_FIELD(DepthOfFieldParam, NearEnable, 3);
    VISIT_FIELD(DepthOfFieldParam, FarEnable, 4);
    VISIT_FIELD(DepthOfFieldParam, DepthBlur, 5);
    VISIT_FIELD(DepthOfFieldParam, EnableVignettingColor, 6);
    VISIT_FIELD(DepthOfFieldParam, EnableVignettingBlur, 7);
    VISIT_FIELD(DepthOfFieldParam, EnableVignetting2Shape, 8);
    VISIT_FIELD(DepthOfFieldParam, EnableColorControl, 9);
    VISIT_FIELD(DepthOfFieldParam, EnableColorReverse, 10);
    VISIT_FIELD(DepthOfFieldParam, IndirectEnable, 11);
    VISIT_FIELD(DepthOfFieldParam, IndirectDepthCancelenable, 12);
    VISIT_FIELD(DepthOfFieldParam, EnableReduceDraw, 13);
    VISIT_FIELD(DepthOfFieldParam, FarStart, 14);
    VISIT_FIELD(DepthOfFieldParam, FarEnd, 15);
    VISIT_FIELD(DepthOfFieldParam, DepthBlurAdd, 16);
    VISIT_FIELD(DepthOfFieldParam, SaturateMin, 17);
    VISIT_FIELD(DepthOfFieldParam, IndirectTexTrans, 19);
    VISIT_FIELD(DepthOfFieldParam, IndirectTexRotate, 20);
    VISIT_FIELD(DepthOfFieldParam, IndirectTexScale, 21);
    VISIT_FIELD(DepthOfFieldParam, IndirectScale, 22);
    VISIT_FIELD(DepthOfFieldParam, VignettingBlur, 23);
    VISIT_FIELD(DepthOfFieldParam, VignettingBlend, 24);
    VISIT_FIELD(DepthOfFieldParam, VignettingColor, 25);
    VISIT_FIELD(DepthOfFieldParam, FarMulColor, 26);
    VISIT_FIELD(DepthOfFieldParam, VignettingShape0Type, 27);
    VISIT_FIELD(DepthOfFieldParam, VignettingShape0Range, 28);
    VISIT_FIELD(DepthOfFieldParam, VignettingShape0Scale, 29);
    VISIT_FIELD(DepthOfFieldParam, VignettingShape0Trans, 30);
    VISIT_FIELD(DepthOfFieldParam, VignettingShape1Type, 31);
    VISIT_FIELD(DepthOfFieldParam, VignettingShape1Range, 32);
    VISIT_FIELD(DepthOfFieldParam, VignettingShape1Scale, 33);
    VISIT_FIELD(DepthOfFieldParam, VignettingShape1Trans, 34);
    VISIT_FIELD(DepthOfFieldParam, EnableDofFarMax, 35);
    VISIT_FIELD(DepthOfFieldParam, DofFarMax, 36);
    VISIT_FIELD(DepthOfFieldParam, EnableIndirectFromFull, 37);
    VISIT_FIELD(DepthOfFieldParam, Enable, 38);
    VISIT_FIELD(DepthOfFieldParam, Doftype, 39);
    VISIT_FIELD(DepthOfFieldParam, MIsUseLensParamInEachView, 40);
    VISIT_FIELD(DepthOfFieldParam, MEnableNearCoc, 41);
    VISIT_FIELD(DepthOfFieldParam, MQuality, 42);
    VISIT_FIELD(DepthOfFieldParam, MFNumber, 43);
    VISIT_FIELD(DepthOfFieldParam, MAperture, 44);
    VISIT_FIELD(DepthOfFieldParam, MFocalDistance, 45);
    VISIT_FIELD(DepthOfFieldParam, MFocalRange, 46);
    VISIT_FIELD(DepthOfFieldParam, MMaxCoCSize, 47);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace agl
