#include "engine/param/engineObjectFieldVisitors.h"

namespace pp {

template <> struct ParamParent<engine::event::NonEventMemberSetting> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<engine::infmap::InfluenceMapMixtureSetting> { using Type = pp::TypedParamBase; };

extern template struct ParamTypeSlot<engine::event::NonEventMemberSetting>;
extern template struct ParamTypeSlot<engine::infmap::InfluenceMapMixtureSetting>;
extern template class ParamClassInfo<pp::TypedParamBase>;

}  // namespace pp

namespace engine::component {

namespace [[gnu::visibility("hidden")]] BlackboardParamTableKeys {
inline constexpr char kBlackboardParamStringArray[] = "BlackboardParamStringArray";
inline constexpr char kBlackboardParamS8Array[] = "BlackboardParamS8Array";
inline constexpr char kBlackboardParamS16Array[] = "BlackboardParamS16Array";
inline constexpr char kBlackboardParamS32Array[] = "BlackboardParamS32Array";
inline constexpr char kBlackboardParamS64Array[] = "BlackboardParamS64Array";
inline constexpr char kBlackboardParamU8Array[] = "BlackboardParamU8Array";
inline constexpr char kBlackboardParamU16Array[] = "BlackboardParamU16Array";
inline constexpr char kBlackboardParamU32Array[] = "BlackboardParamU32Array";
inline constexpr char kBlackboardParamU64Array[] = "BlackboardParamU64Array";
inline constexpr char kBlackboardParamF32Array[] = "BlackboardParamF32Array";
inline constexpr char kBlackboardParamF64Array[] = "BlackboardParamF64Array";
inline constexpr char kBlackboardParamBoolArray[] = "BlackboardParamBoolArray";
inline constexpr char kBlackboardParamVec3fArray[] = "BlackboardParamVec3fArray";
inline constexpr char kBlackboardParamVec3iArray[] = "BlackboardParamVec3iArray";
inline constexpr char kBlackboardParamClr4fArray[] = "BlackboardParamClr4fArray";
inline constexpr char kBlackboardParamMtx33fArray[] = "BlackboardParamMtx33fArray";
inline constexpr char kBlackboardParamMtx34fArray[] = "BlackboardParamMtx34fArray";
inline constexpr char kBlackboardParamQuatfArray[] = "BlackboardParamQuatfArray";
inline constexpr char kBlackboardParamPtrArray[] = "BlackboardParamPtrArray";
inline constexpr char kBlackboardParamCustomTypeArray[] = "BlackboardParamCustomTypeArray";
}  // namespace BlackboardParamTableKeys

pp::VisitResult BlackboardParamTable::visitObjects(pp::ObjectVisitor& visitor) {
    namespace keys = BlackboardParamTableKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamStringArray, getBlackboardParamStringArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamS8Array, getBlackboardParamS8Array())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamS16Array, getBlackboardParamS16Array())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamS32Array, getBlackboardParamS32Array())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamS64Array, getBlackboardParamS64Array())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamU8Array, getBlackboardParamU8Array())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamU16Array, getBlackboardParamU16Array())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamU32Array, getBlackboardParamU32Array())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamU64Array, getBlackboardParamU64Array())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamF32Array, getBlackboardParamF32Array())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamF64Array, getBlackboardParamF64Array())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamBoolArray, getBlackboardParamBoolArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamVec3fArray, getBlackboardParamVec3fArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamVec3iArray, getBlackboardParamVec3iArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamClr4fArray, getBlackboardParamClr4fArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamMtx33fArray, getBlackboardParamMtx33fArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamMtx34fArray, getBlackboardParamMtx34fArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamQuatfArray, getBlackboardParamQuatfArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamPtrArray, getBlackboardParamPtrArray())))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field(keys::kBlackboardParamCustomTypeArray, getBlackboardParamCustomTypeArray())))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component

namespace engine::event {

namespace [[gnu::visibility("hidden")]] NonEventMemberSettingKeys {
inline constexpr char kCharacterHideParam[] = "CharacterHideParam";
inline constexpr char kOtherHideParam[] = "OtherHideParam";
}  // namespace NonEventMemberSettingKeys

pp::VisitResult NonEventMemberSetting::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = NonEventMemberSetting;
    namespace keys = NonEventMemberSettingKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kCharacterHideParam,
            &Self::mCharacterHideParam, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kOtherHideParam,
            &Self::mOtherHideParam, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event

namespace engine::infmap {

namespace [[gnu::visibility("hidden")]] InfluenceMapMixtureSettingKeys {
inline constexpr char kMixtureElementSettings[] = "MixtureElementSettings";
inline constexpr char kCurves[] = "Curves";
}  // namespace InfluenceMapMixtureSettingKeys

pp::VisitResult InfluenceMapMixtureSetting::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = InfluenceMapMixtureSetting;
    namespace keys = InfluenceMapMixtureSettingKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kMixtureElementSettings,
            &Self::mMixtureElementSettings, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCurves,
            &Self::mCurves, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::infmap
