#include "gsys/LightRigBaseParamFields.h"

namespace gsys { class ModelRigParam; }

namespace pp {
template <> struct ParamParent<gsys::LightRigBaseParam> { using Type = gsys::ModelRigParam; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<gsys::ModelRigParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) LightRigBaseParamKeys {
inline constexpr char AnmType[] = "AnmType";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char Color[] = "Color";
inline constexpr char ColorOffset[] = "ColorOffset";
inline constexpr char Radius[] = "Radius";
inline constexpr char RadiusOffset[] = "RadiusOffset";
inline constexpr char CycleA[] = "CycleA";
inline constexpr char CycleB[] = "CycleB";
inline constexpr char CycleAR[] = "CycleAR";
inline constexpr char CycleBR[] = "CycleBR";
inline constexpr char DampParam[] = "DampParam";
inline constexpr char Offset[] = "Offset";
inline constexpr char IsOffsetWorld[] = "IsOffsetWorld";
inline constexpr char IsSyncScale[] = "IsSyncScale";
}  // namespace LightRigBaseParamKeys

namespace __attribute__((visibility("hidden"))) LightRigBaseParamDefaults {
extern const int AnmType;
extern const float Intensity;
extern const pp::Color4f Color;
extern const pp::Color4f ColorOffset;
extern const float Radius;
extern const float RadiusOffset;
extern const float CycleA;
extern const float CycleB;
extern const float CycleAR;
extern const float CycleBR;
extern const float DampParam;
extern const sead::Vector3f Offset;
extern const bool IsOffsetWorld;
extern const bool IsSyncScale;
}  // namespace LightRigBaseParamDefaults

pp::VisitResult LightRigBaseParamFields::registerFields(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    using Self = LightRigBaseParamFields;
    namespace keys = LightRigBaseParamKeys;
    namespace defaults = LightRigBaseParamDefaults;

    if (visitor.field<LightRigBaseParam>(
            this, keys::AnmType, mAnmType, &Self::mAnmTypeOverride,
            0, defaults::AnmType))
        return pp::VisitResult::Stop;
    if (visitor.field<LightRigBaseParam>(
            this, keys::Intensity, mIntensity, &Self::mIntensityOverride,
            1, defaults::Intensity))
        return pp::VisitResult::Stop;
    if (visitor.field<LightRigBaseParam>(
            this, keys::Color, mColor, &Self::mColorOverride,
            2, defaults::Color))
        return pp::VisitResult::Stop;
    if (visitor.field<LightRigBaseParam>(
            this, keys::ColorOffset, mColorOffset, &Self::mColorOffsetOverride,
            3, defaults::ColorOffset))
        return pp::VisitResult::Stop;
    if (visitor.field<LightRigBaseParam>(
            this, keys::Radius, mRadius, &Self::mRadiusOverride,
            4, defaults::Radius))
        return pp::VisitResult::Stop;
    if (visitor.field<LightRigBaseParam>(
            this, keys::RadiusOffset, mRadiusOffset, &Self::mRadiusOffsetOverride,
            5, defaults::RadiusOffset))
        return pp::VisitResult::Stop;
    if (visitor.field<LightRigBaseParam>(
            this, keys::CycleA, mCycleA, &Self::mCycleAOverride,
            6, defaults::CycleA))
        return pp::VisitResult::Stop;
    if (visitor.field<LightRigBaseParam>(
            this, keys::CycleB, mCycleB, &Self::mCycleBOverride,
            7, defaults::CycleB))
        return pp::VisitResult::Stop;
    if (visitor.field<LightRigBaseParam>(
            this, keys::CycleAR, mCycleAR, &Self::mCycleAROverride,
            8, defaults::CycleAR))
        return pp::VisitResult::Stop;
    if (visitor.field<LightRigBaseParam>(
            this, keys::CycleBR, mCycleBR, &Self::mCycleBROverride,
            9, defaults::CycleBR))
        return pp::VisitResult::Stop;
    if (visitor.field<LightRigBaseParam>(
            this, keys::DampParam, mDampParam, &Self::mDampParamOverride,
            10, defaults::DampParam))
        return pp::VisitResult::Stop;
    if (visitor.field<LightRigBaseParam>(
            this, keys::Offset, mOffset, &Self::mOffsetOverride,
            11, defaults::Offset))
        return pp::VisitResult::Stop;
    if (visitor.field<LightRigBaseParam>(
            this, keys::IsOffsetWorld, mIsOffsetWorld, &Self::mIsOffsetWorldOverride,
            12, defaults::IsOffsetWorld))
        return pp::VisitResult::Stop;
    if (visitor.field<LightRigBaseParam>(
            this, keys::IsSyncScale, mIsSyncScale, &Self::mIsSyncScaleOverride,
            13, defaults::IsSyncScale))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
