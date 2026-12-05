#include "engine/engineValueFields.h"
#include "pp/ppValueFields.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::actor {

namespace [[gnu::visibility("hidden")]] AIInfoKeys {
inline constexpr char kRootAIRef[] = "RootAIRef";
inline constexpr char kPostCalcAIRef[] = "PostCalcAIRef";
inline constexpr char kPostUpdateMatrix[] = "PostUpdateMatrix";
inline constexpr char kPostSensorAIRef[] = "PostSensorAIRef";
}  // namespace AIInfoKeys

pp::VisitResult AIInfo::visitValues(pp::ValueVisitor& visitor) {
    using Self = AIInfo;
    namespace keys = AIInfoKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getRootAIRef>{keys::kRootAIRef},
        pp::ValueField<&Self::getPostCalcAIRef>{keys::kPostCalcAIRef},
        pp::ValueField<&Self::getPostUpdateMatrix>{keys::kPostUpdateMatrix},
        pp::ValueField<&Self::getPostSensorAIRef>{keys::kPostSensorAIRef});
}

}  // namespace engine::actor

namespace engine::component {

namespace [[gnu::visibility("hidden")]] AnimationResourceKeys {
inline constexpr char kModelProjectName[] = "ModelProjectName";
inline constexpr char kIsRetarget[] = "IsRetarget";
inline constexpr char kRetargetModel[] = "RetargetModel";
inline constexpr char kIgnoreRetargetRate[] = "IgnoreRetargetRate";
}  // namespace AnimationResourceKeys

pp::VisitResult AnimationResource::visitValues(pp::ValueVisitor& visitor) {
    using Self = AnimationResource;
    namespace keys = AnimationResourceKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getModelProjectName>{keys::kModelProjectName},
        pp::ValueField<&Self::getIsRetarget>{keys::kIsRetarget},
        pp::ValueField<&Self::getRetargetModel>{keys::kRetargetModel},
        pp::ValueField<&Self::getIgnoreRetargetRate>{keys::kIgnoreRetargetRate});
}

namespace [[gnu::visibility("hidden")]] BoneBindSettingParamKeys {
inline constexpr char kParentBoneName[] = "ParentBoneName";
inline constexpr char kSelfBoneName[] = "SelfBoneName";
inline constexpr char kOffset[] = "Offset";
inline constexpr char kRotation[] = "Rotation";
inline constexpr char kIsBindDisableWhenParentInvalid[] = "IsBindDisableWhenParentInvalid";
inline constexpr char kIsSkipCopyLocalMatrix[] = "IsSkipCopyLocalMatrix";
}  // namespace BoneBindSettingParamKeys

pp::VisitResult BoneBindSettingParam::visitValues(pp::ValueVisitor& visitor) {
    using Self = BoneBindSettingParam;
    namespace keys = BoneBindSettingParamKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getParentBoneName>{keys::kParentBoneName},
        pp::ValueField<&Self::getSelfBoneName>{keys::kSelfBoneName},
        pp::ValueField<&Self::getOffset>{keys::kOffset},
        pp::ValueField<&Self::getRotation>{keys::kRotation},
        pp::ValueField<&Self::getIsBindDisableWhenParentInvalid>{keys::kIsBindDisableWhenParentInvalid},
        pp::ValueField<&Self::getIsSkipCopyLocalMatrix>{keys::kIsSkipCopyLocalMatrix});
}

}  // namespace engine::component

namespace engine::event {

namespace [[gnu::visibility("hidden")]] EventXLinkSettingKeys {
inline constexpr char kIsCreateELink[] = "IsCreateELink";
inline constexpr char kELinkUserName[] = "ELinkUserName";
inline constexpr char kIsCreateSLink[] = "IsCreateSLink";
inline constexpr char kSLinkUserName[] = "SLinkUserName";
}  // namespace EventXLinkSettingKeys

pp::VisitResult EventXLinkSetting::visitValues(pp::ValueVisitor& visitor) {
    using Self = EventXLinkSetting;
    namespace keys = EventXLinkSettingKeys;
    return pp::visitValueFields(*this, visitor,
        pp::ValueField<&Self::getIsCreateELink>{keys::kIsCreateELink},
        pp::ValueField<&Self::getELinkUserName>{keys::kELinkUserName},
        pp::ValueField<&Self::getIsCreateSLink>{keys::kIsCreateSLink},
        pp::ValueField<&Self::getSLinkUserName>{keys::kSLinkUserName});
}

}  // namespace engine::event
