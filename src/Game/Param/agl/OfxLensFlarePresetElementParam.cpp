#include "game/param/agl/OfxLensFlarePresetElementParam.h"

namespace pp {
template <> struct ParamParent<agl::OfxLensFlarePresetElementParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector2f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) OfxLensFlarePresetElementParamKeys {
inline constexpr char TextureIdx[] = "TextureIdx";
inline constexpr char Texture2Idx[] = "Texture2Idx";
inline constexpr char Position[] = "Position";
inline constexpr char Rotate[] = "Rotate";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char IsSizeZoom[] = "IsSizeZoom";
inline constexpr char Size[] = "Size";
inline constexpr char Color[] = "Color";
inline constexpr char BlendMode[] = "BlendMode";
inline constexpr char IsEnableDraw[] = "IsEnableDraw";
inline constexpr char IsEnableRotate[] = "IsEnableRotate";
inline constexpr char IsEnableRotateInv[] = "IsEnableRotateInv";
inline constexpr char IsEnableOccludedScaling[] = "IsEnableOccludedScaling";
inline constexpr char IsEnableOccludedDec[] = "IsEnableOccludedDec";
inline constexpr char IsEnableOccludedAlpha[] = "IsEnableOccludedAlpha";
inline constexpr char IsEnableRotatePos[] = "IsEnableRotatePos";
inline constexpr char RotatePosRate[] = "RotatePosRate";
inline constexpr char IsEnableEdgeScaling[] = "IsEnableEdgeScaling";
inline constexpr char EdgeScaleRate[] = "EdgeScaleRate";
inline constexpr char CenterPosScalingRate[] = "CenterPosScalingRate";
inline constexpr char CenterPosScalingPow[] = "CenterPosScalingPow";
inline constexpr char CenterPosAlphaRate[] = "CenterPosAlphaRate";
inline constexpr char CenterPosAlphaPow[] = "CenterPosAlphaPow";
inline constexpr char IsEnableOctagon[] = "IsEnableOctagon";
inline constexpr char IsEnableAngleOcclusion[] = "IsEnableAngleOcclusion";
inline constexpr char AngleCenter[] = "AngleCenter";
inline constexpr char AngleWidth[] = "AngleWidth";
inline constexpr char AnglePower[] = "AnglePower";
}  // namespace OfxLensFlarePresetElementParamKeys

namespace __attribute__((visibility("hidden"))) OfxLensFlarePresetElementParamDefaults {
extern const int TextureIdx;  // retail default: -1 (@ 0x83f46b04)
extern const int Texture2Idx;  // retail default: -1 (@ 0x83f46b08)
extern const float Position;  // retail default: 0.0f (@ 0x83f46b0c)
extern const float Rotate;  // retail default: 0.0f (@ 0x83f46b10)
extern const float Intensity;  // retail default: 1.0f (@ 0x83f46b14)
extern const bool IsSizeZoom;  // retail default: false (@ 0x83f46b18)
extern const sead::Vector2f Size;
extern const pp::Color4f Color;
extern const int BlendMode;  // retail default: 0 (@ 0x83f46b34)
extern const bool IsEnableDraw;  // retail default: false (@ 0x83f46b38)
extern const bool IsEnableRotate;  // retail default: false (@ 0x83f46b39)
extern const bool IsEnableRotateInv;  // retail default: false (@ 0x83f46b3a)
extern const bool IsEnableOccludedScaling;  // retail default: false (@ 0x83f46b3b)
extern const bool IsEnableOccludedDec;  // retail default: true (@ 0x83f46b3c)
extern const bool IsEnableOccludedAlpha;  // retail default: true (@ 0x83f46b3d)
extern const bool IsEnableRotatePos;  // retail default: false (@ 0x83f46b3e)
extern const float RotatePosRate;  // retail default: 1.0f (@ 0x83f46b40)
extern const bool IsEnableEdgeScaling;  // retail default: false (@ 0x83f46b44)
extern const sead::Vector2f EdgeScaleRate;
extern const float CenterPosScalingRate;  // retail default: 0.0f (@ 0x83f46b50)
extern const float CenterPosScalingPow;  // retail default: 2.0f (@ 0x83f46b54)
extern const float CenterPosAlphaRate;  // retail default: 0.0f (@ 0x83f46b58)
extern const float CenterPosAlphaPow;  // retail default: 2.0f (@ 0x83f46b5c)
extern const bool IsEnableOctagon;  // retail default: false (@ 0x83f46b60)
extern const bool IsEnableAngleOcclusion;  // retail default: false (@ 0x83f46b61)
extern const float AngleCenter;  // retail default: 0.0f (@ 0x83f46b64)
extern const float AngleWidth;  // retail default: 0.5f (@ 0x83f46b68)
extern const float AnglePower;  // retail default: 1.0f (@ 0x83f46b6c)
}  // namespace OfxLensFlarePresetElementParamDefaults

pp::VisitResult OfxLensFlarePresetElementParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, OfxLensFlarePresetElementParamKeys::Key, m##Key, &OfxLensFlarePresetElementParam::m##Key##Override, \
                             Index, OfxLensFlarePresetElementParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(OfxLensFlarePresetElementParam, TextureIdx, 0);
    VISIT_FIELD(OfxLensFlarePresetElementParam, Texture2Idx, 1);
    VISIT_FIELD(OfxLensFlarePresetElementParam, Position, 2);
    VISIT_FIELD(OfxLensFlarePresetElementParam, Rotate, 3);
    VISIT_FIELD(OfxLensFlarePresetElementParam, Intensity, 4);
    VISIT_FIELD(OfxLensFlarePresetElementParam, IsSizeZoom, 5);
    VISIT_FIELD(OfxLensFlarePresetElementParam, Size, 6);
    VISIT_FIELD(OfxLensFlarePresetElementParam, Color, 7);
    VISIT_FIELD(OfxLensFlarePresetElementParam, BlendMode, 8);
    VISIT_FIELD(OfxLensFlarePresetElementParam, IsEnableDraw, 9);
    VISIT_FIELD(OfxLensFlarePresetElementParam, IsEnableRotate, 10);
    VISIT_FIELD(OfxLensFlarePresetElementParam, IsEnableRotateInv, 11);
    VISIT_FIELD(OfxLensFlarePresetElementParam, IsEnableOccludedScaling, 12);
    VISIT_FIELD(OfxLensFlarePresetElementParam, IsEnableOccludedDec, 13);
    VISIT_FIELD(OfxLensFlarePresetElementParam, IsEnableOccludedAlpha, 14);
    VISIT_FIELD(OfxLensFlarePresetElementParam, IsEnableRotatePos, 15);
    VISIT_FIELD(OfxLensFlarePresetElementParam, RotatePosRate, 16);
    VISIT_FIELD(OfxLensFlarePresetElementParam, IsEnableEdgeScaling, 17);
    VISIT_FIELD(OfxLensFlarePresetElementParam, EdgeScaleRate, 18);
    VISIT_FIELD(OfxLensFlarePresetElementParam, CenterPosScalingRate, 19);
    VISIT_FIELD(OfxLensFlarePresetElementParam, CenterPosScalingPow, 20);
    VISIT_FIELD(OfxLensFlarePresetElementParam, CenterPosAlphaRate, 21);
    VISIT_FIELD(OfxLensFlarePresetElementParam, CenterPosAlphaPow, 22);
    VISIT_FIELD(OfxLensFlarePresetElementParam, IsEnableOctagon, 23);
    VISIT_FIELD(OfxLensFlarePresetElementParam, IsEnableAngleOcclusion, 24);
    VISIT_FIELD(OfxLensFlarePresetElementParam, AngleCenter, 25);
    VISIT_FIELD(OfxLensFlarePresetElementParam, AngleWidth, 26);
    VISIT_FIELD(OfxLensFlarePresetElementParam, AnglePower, 27);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult OfxLensFlarePresetElementParam::vfn_19(pp::ValueVisitor& visitor) {
#define VISIT_VALUE(Key) \
    if (visitor.field(OfxLensFlarePresetElementParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(TextureIdx);
    VISIT_VALUE(Texture2Idx);
    VISIT_VALUE(Position);
    VISIT_VALUE(Rotate);
    VISIT_VALUE(Intensity);
    VISIT_VALUE(IsSizeZoom);
    VISIT_VALUE(Size);
    VISIT_VALUE(Color);
    VISIT_VALUE(BlendMode);
    VISIT_VALUE(IsEnableDraw);
    VISIT_VALUE(IsEnableRotate);
    VISIT_VALUE(IsEnableRotateInv);
    VISIT_VALUE(IsEnableOccludedScaling);
    VISIT_VALUE(IsEnableOccludedDec);
    VISIT_VALUE(IsEnableOccludedAlpha);
    VISIT_VALUE(IsEnableRotatePos);
    VISIT_VALUE(RotatePosRate);
    VISIT_VALUE(IsEnableEdgeScaling);
    VISIT_VALUE(EdgeScaleRate);
    VISIT_VALUE(CenterPosScalingRate);
    VISIT_VALUE(CenterPosScalingPow);
    VISIT_VALUE(CenterPosAlphaRate);
    VISIT_VALUE(CenterPosAlphaPow);
    VISIT_VALUE(IsEnableOctagon);
    VISIT_VALUE(IsEnableAngleOcclusion);
    VISIT_VALUE(AngleCenter);
    VISIT_VALUE(AngleWidth);
    VISIT_VALUE(AnglePower);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace agl
