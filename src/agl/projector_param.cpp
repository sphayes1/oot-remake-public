#include "agl/ProjectorParam.h"
#include "pp/ppGuardedParamType.h"

namespace agl { class EnvObjParam; }

namespace pp {
template <> struct ParamParent<agl::ProjectorParam> { using Type = agl::EnvObjParam; };
extern template class ParamClassInfo<agl::EnvObjParam>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) ProjectorParamKeys {
inline constexpr char ProjType[] = "ProjType";
inline constexpr char ViewPos[] = "ViewPos";
inline constexpr char ViewAt[] = "ViewAt";
inline constexpr char ViewUp[] = "ViewUp";
inline constexpr char Near[] = "Near";
inline constexpr char Far[] = "Far";
inline constexpr char Aspect[] = "Aspect";
inline constexpr char Fovy[] = "Fovy";
inline constexpr char Height[] = "Height";
}  // namespace ProjectorParamKeys

namespace __attribute__((visibility("hidden"))) ProjectorParamDefaults {
extern const int ProjType;
extern const sead::Vector3f ViewPos;
extern const sead::Vector3f ViewAt;
extern const sead::Vector3f ViewUp;
extern const float Near;
extern const float Far;
extern const float Aspect;
extern const float Fovy;
extern const float Height;
}  // namespace ProjectorParamDefaults

pp::VisitResult ProjectorParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = ProjectorParam;
    using pp::visitRegisteredField;
    namespace keys = ProjectorParamKeys;
    namespace defaults = ProjectorParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::ProjType, mProjType, &Self::mProjTypeOverride,
            0, defaults::ProjType)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ViewPos, mViewPos, &Self::mViewPosOverride,
            1, defaults::ViewPos)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ViewAt, mViewAt, &Self::mViewAtOverride,
            2, defaults::ViewAt)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::ViewUp, mViewUp, &Self::mViewUpOverride,
            3, defaults::ViewUp)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Near, mNear, &Self::mNearOverride,
            4, defaults::Near)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Far, mFar, &Self::mFarOverride,
            5, defaults::Far)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Aspect, mAspect, &Self::mAspectOverride,
            6, defaults::Aspect)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Fovy, mFovy, &Self::mFovyOverride,
            7, defaults::Fovy)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Height, mHeight, &Self::mHeightOverride,
            8, defaults::Height)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
