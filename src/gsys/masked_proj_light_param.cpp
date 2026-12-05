#include "gsys/MaskedProjLightParam.h"

namespace gsys { class MaskedLightParam; }

namespace pp {
template <> struct ParamParent<gsys::MaskedProjLightParam> { using Type = gsys::MaskedLightParam; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<gsys::MaskedLightParam>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) MaskedProjLightParamKeys {
inline constexpr char Position[] = "Position";
inline constexpr char Direction[] = "Direction";
inline constexpr char Up[] = "Up";
inline constexpr char ProjectionMode[] = "ProjectionMode";
inline constexpr char Near[] = "Near";
inline constexpr char Far[] = "Far";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char Aspect[] = "Aspect";
inline constexpr char Top[] = "Top";
inline constexpr char Bottom[] = "Bottom";
inline constexpr char Left[] = "Left";
inline constexpr char Right[] = "Right";
inline constexpr char DiffuseColor[] = "DiffuseColor";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char DistDamp[] = "DistDamp";
inline constexpr char IsEnableTexture[] = "IsEnableTexture";
}  // namespace MaskedProjLightParamKeys

namespace __attribute__((visibility("hidden"))) MaskedProjLightParamDefaults {
extern const sead::Vector3f Position;
extern const sead::Vector3f Direction;
extern const sead::Vector3f Up;
extern const int ProjectionMode;
extern const float Near;
extern const float Far;
extern const float Fovy;
extern const float Aspect;
extern const float Top;
extern const float Bottom;
extern const float Left;
extern const float Right;
extern const pp::Color4f DiffuseColor;
extern const float Intensity;
extern const float DistDamp;
extern const bool IsEnableTexture;
}  // namespace MaskedProjLightParamDefaults

pp::VisitResult MaskedProjLightParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    using Self = MaskedProjLightParam;
    namespace keys = MaskedProjLightParamKeys;
    namespace defaults = MaskedProjLightParamDefaults;

    if (visitor.field<Self>(this, keys::Position, mPosition, &Self::mPositionOverride,
                            0, defaults::Position))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Direction, mDirection, &Self::mDirectionOverride,
                            1, defaults::Direction))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Up, mUp, &Self::mUpOverride,
                            2, defaults::Up))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::ProjectionMode, mProjectionMode, &Self::mProjectionModeOverride,
                            3, defaults::ProjectionMode))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Near, mNear, &Self::mNearOverride,
                            4, defaults::Near))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Far, mFar, &Self::mFarOverride,
                            5, defaults::Far))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Fovy, mFovy, &Self::mFovyOverride,
                            6, defaults::Fovy))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Aspect, mAspect, &Self::mAspectOverride,
                            7, defaults::Aspect))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Top, mTop, &Self::mTopOverride,
                            8, defaults::Top))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Bottom, mBottom, &Self::mBottomOverride,
                            9, defaults::Bottom))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Left, mLeft, &Self::mLeftOverride,
                            10, defaults::Left))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Right, mRight, &Self::mRightOverride,
                            11, defaults::Right))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::DiffuseColor, mDiffuseColor, &Self::mDiffuseColorOverride,
                            12, defaults::DiffuseColor))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::Intensity, mIntensity, &Self::mIntensityOverride,
                            13, defaults::Intensity))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::DistDamp, mDistDamp, &Self::mDistDampOverride,
                            14, defaults::DistDamp))
        return pp::VisitResult::Stop;
    if (visitor.field<Self>(this, keys::IsEnableTexture, mIsEnableTexture, &Self::mIsEnableTextureOverride,
                            15, defaults::IsEnableTexture))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
