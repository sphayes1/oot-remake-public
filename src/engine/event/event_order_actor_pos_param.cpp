#include "pp/ppParamVisitProfile.h"
#include "engine/event/EventOrderActorPosParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::event::EventOrderActorPosParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) EventOrderActorPosParamKeys {
inline constexpr char ActorName[] = "ActorName";
inline constexpr char OffsetX[] = "OffsetX";
inline constexpr char OffsetY[] = "OffsetY";
inline constexpr char OffsetZ[] = "OffsetZ";
inline constexpr char KeyNameX[] = "KeyNameX";
inline constexpr char KeyNameY[] = "KeyNameY";
inline constexpr char KeyNameZ[] = "KeyNameZ";
inline constexpr char Offset[] = "Offset";
inline constexpr char KeyName[] = "KeyName";
}  // namespace EventOrderActorPosParamKeys

namespace __attribute__((visibility("hidden"))) EventOrderActorPosParamDefaults {
extern const sead::SafeString ActorName;
extern const float OffsetX;
extern const float OffsetY;
extern const float OffsetZ;
extern const sead::SafeString KeyNameX;
extern const sead::SafeString KeyNameY;
extern const sead::SafeString KeyNameZ;
extern const sead::Vector3f Offset;
extern const sead::SafeString KeyName;
}  // namespace EventOrderActorPosParamDefaults

pp::VisitResult EventOrderActorPosParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = EventOrderActorPosParam;
    using pp::visitRegisteredField;
    namespace keys = EventOrderActorPosParamKeys;
    namespace defaults = EventOrderActorPosParamDefaults;

    if (PP_PARAM_EXPECT_INDEXED_STOP(0, (visitRegisteredField<Self, true>(
            visitor, this, keys::ActorName, mActorName, &Self::mActorNameOverride,
            0, defaults::ActorName))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(1, (visitRegisteredField<Self>(
            visitor, this, keys::OffsetX, mOffsetX, &Self::mOffsetXOverride,
            1, defaults::OffsetX))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(2, (visitRegisteredField<Self>(
            visitor, this, keys::OffsetY, mOffsetY, &Self::mOffsetYOverride,
            2, defaults::OffsetY))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(3, (visitRegisteredField<Self>(
            visitor, this, keys::OffsetZ, mOffsetZ, &Self::mOffsetZOverride,
            3, defaults::OffsetZ))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(4, (visitRegisteredField<Self>(
            visitor, this, keys::KeyNameX, mKeyNameX, &Self::mKeyNameXOverride,
            4, defaults::KeyNameX))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(5, (visitRegisteredField<Self>(
            visitor, this, keys::KeyNameY, mKeyNameY, &Self::mKeyNameYOverride,
            5, defaults::KeyNameY))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(6, (visitRegisteredField<Self>(
            visitor, this, keys::KeyNameZ, mKeyNameZ, &Self::mKeyNameZOverride,
            6, defaults::KeyNameZ))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(7, (visitRegisteredField<Self>(
            visitor, this, keys::Offset, mOffset, &Self::mOffsetOverride,
            7, defaults::Offset))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_INDEXED_STOP(8, (visitRegisteredField<Self>(
            visitor, this, keys::KeyName, mKeyName, &Self::mKeyNameOverride,
            8, defaults::KeyName))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
