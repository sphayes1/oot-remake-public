#include "pp/registrations/engineObjectMembers.h"

namespace engine::reaction {
class SystemSettingBase;
}  // namespace engine::reaction

namespace pp {

template <> struct ParamParent<engine::component::ModelInfo> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<engine::component::NaviAnimatorParam> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<engine::event::TraverseSetting> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<engine::reaction::CollisionReactionSystemSetting> { using Type = engine::reaction::SystemSettingBase; };

extern template struct ParamTypeSlot<engine::component::ModelInfo>;
extern template struct ParamTypeSlot<engine::component::NaviAnimatorParam>;
extern template struct ParamTypeSlot<engine::event::TraverseSetting>;
extern template struct ParamTypeSlot<engine::reaction::CollisionReactionSystemSetting>;
extern template class ParamClassInfo<engine::reaction::SystemSettingBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;

}  // namespace pp

namespace engine::component {

namespace [[gnu::visibility("hidden")]] ModelInfoObjectKeys {
inline constexpr char kSubModels[] = "SubModels";
inline constexpr char kModelVariationAnims[] = "ModelVariationAnims";
}  // namespace ModelInfoObjectKeys

pp::VisitResult ModelInfoObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = ModelInfoObjectMembers;
    namespace keys = ModelInfoObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ModelInfo, true>(*this, visitor, keys::kSubModels,
            &Self::mSubModels, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<ModelInfo, false>(*this, visitor, keys::kModelVariationAnims,
            &Self::mModelVariationAnims, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] NaviAnimatorParamObjectKeys {
inline constexpr char kEyeBlinkCoeff1[] = "EyeBlinkCoeff1";
inline constexpr char kEyeBlinkCoeff2[] = "EyeBlinkCoeff2";
inline constexpr char kTongueCoeff1[] = "TongueCoeff1";
inline constexpr char kTongueCoeff2[] = "TongueCoeff2";
}  // namespace NaviAnimatorParamObjectKeys

pp::VisitResult NaviAnimatorParamObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = NaviAnimatorParamObjectMembers;
    namespace keys = NaviAnimatorParamObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviAnimatorParam, true>(*this, visitor, keys::kEyeBlinkCoeff1,
            &Self::mEyeBlinkCoeff1, &Self::mOverrideFlags, 1))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviAnimatorParam, false>(*this, visitor, keys::kEyeBlinkCoeff2,
            &Self::mEyeBlinkCoeff2, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviAnimatorParam, false>(*this, visitor, keys::kTongueCoeff1,
            &Self::mTongueCoeff1, &Self::mOverrideFlags, 4))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<NaviAnimatorParam, false>(*this, visitor, keys::kTongueCoeff2,
            &Self::mTongueCoeff2, &Self::mOverrideFlags, 5))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component

namespace engine::event {

namespace [[gnu::visibility("hidden")]] TraverseSettingObjectKeys {
inline constexpr char kTraverseOutCutArea[] = "TraverseOutCutArea";
inline constexpr char kTraverseInnerCutArea[] = "TraverseInnerCutArea";
}  // namespace TraverseSettingObjectKeys

pp::VisitResult TraverseSettingObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = TraverseSettingObjectMembers;
    namespace keys = TraverseSettingObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<TraverseSetting, true>(*this, visitor, keys::kTraverseOutCutArea,
            &Self::mTraverseOutCutArea, &Self::mOverrideFlags, 12))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<TraverseSetting, false>(*this, visitor, keys::kTraverseInnerCutArea,
            &Self::mTraverseInnerCutArea, &Self::mOverrideFlags, 14))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event

namespace engine::reaction {

namespace [[gnu::visibility("hidden")]] CollisionReactionSystemSettingObjectKeys {
inline constexpr char kVerticalSpeedMaterialThreshold[] = "VerticalSpeedMaterialThreshold";
inline constexpr char kFieldLayers[] = "FieldLayers";
inline constexpr char kIgnoreSubLayers[] = "IgnoreSubLayers";
}  // namespace CollisionReactionSystemSettingObjectKeys

pp::VisitResult CollisionReactionSystemSettingObjectMembers::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = CollisionReactionSystemSettingObjectMembers;
    namespace keys = CollisionReactionSystemSettingObjectKeys;

    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CollisionReactionSystemSetting, true>(*this, visitor, keys::kVerticalSpeedMaterialThreshold,
            &Self::mVerticalSpeedMaterialThreshold, &Self::mOverrideFlags, 2))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CollisionReactionSystemSetting, false>(*this, visitor, keys::kFieldLayers,
            &Self::mFieldLayers, &Self::mOverrideFlags, 7))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::registerObjectMember<CollisionReactionSystemSetting, false>(*this, visitor, keys::kIgnoreSubLayers,
            &Self::mIgnoreSubLayers, &Self::mOverrideFlags, 8))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
