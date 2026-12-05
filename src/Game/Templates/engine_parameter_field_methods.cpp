#include "engine/param/engineParameterFieldMethods.h"
#include "engine/component/ASOptimizeBone.h"
#include "engine/component/NaviAnimatorParam.h"
#include "engine/sound/VolumeCheckParameter.h"
#include "game/param/engine/reaction/PropertyParam.h"
#include "game/param/engine/reaction/TriggerParam.h"
#include "game/param/engine/xlink/PropertyParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<engine::component::ASOptimizeBoneMorphTypeValue>;
extern template class TypedParam<engine::component::NaviAnimationMode>;
extern template class TypedParam<engine::reaction::PropertyParamPropertyTypeValue>;
extern template class TypedParam<engine::reaction::TriggerParamMatrixTypeValue>;
extern template class TypedParam<engine::reaction::TriggerParamOverrideTypeValue>;
extern template class TypedParam<engine::reaction::TriggerParamPositionTypeValue>;
extern template class TypedParam<engine::sound::VolumeCheckParameterMeasureTypeValue>;
extern template class TypedParam<engine::xlink::PropertyParamPropertyTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace engine::component {

namespace [[gnu::visibility("hidden")]] ASOptimizeBoneValueAccessors {
inline constexpr char kBoneName[] = "BoneName";
inline constexpr char kIsRecursive[] = "IsRecursive";
inline constexpr char kMorphType[] = "MorphType";
inline constexpr char kIsExcludeSelf[] = "IsExcludeSelf";

sead::SafeString& getBoneName(ASOptimizeBone& owner);
bool& getIsRecursive(ASOptimizeBone& owner);
engine::component::ASOptimizeBoneMorphTypeValue& getMorphType(ASOptimizeBone& owner);
bool& getIsExcludeSelf(ASOptimizeBone& owner);
}  // namespace ASOptimizeBoneValueAccessors

pp::VisitResult visitValues(ASOptimizeBone& owner, pp::ValueVisitor& visitor) {
    namespace fields = ASOptimizeBoneValueAccessors;

    if (visitor.field(fields::kBoneName, fields::getBoneName(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsRecursive, fields::getIsRecursive(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMorphType, fields::getMorphType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsExcludeSelf, fields::getIsExcludeSelf(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component

namespace engine::component {

namespace [[gnu::visibility("hidden")]] NaviAnimatorParamValueAccessors {
inline constexpr char kEyeBlinkThreshold[] = "EyeBlinkThreshold";
inline constexpr char kTongueThreshold[] = "TongueThreshold";
inline constexpr char kNaviAnimationMode[] = "NaviAnimationMode";
inline constexpr char kUseARFeature[] = "UseARFeature";

float& getEyeBlinkThreshold(NaviAnimatorParam& owner);
float& getTongueThreshold(NaviAnimatorParam& owner);
engine::component::NaviAnimationMode& getNaviAnimationMode(NaviAnimatorParam& owner);
bool& getUseARFeature(NaviAnimatorParam& owner);
}  // namespace NaviAnimatorParamValueAccessors

pp::VisitResult visitValues(NaviAnimatorParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = NaviAnimatorParamValueAccessors;

    if (visitor.field(fields::kEyeBlinkThreshold, fields::getEyeBlinkThreshold(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kTongueThreshold, fields::getTongueThreshold(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kNaviAnimationMode, fields::getNaviAnimationMode(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kUseARFeature, fields::getUseARFeature(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component

namespace engine::component {

namespace [[gnu::visibility("hidden")]] SubModelValueAccessors {
inline constexpr char kFmdbName[] = "FmdbName";
inline constexpr char kModelProjectName[] = "ModelProjectName";
inline constexpr char kSearchModelKey[] = "SearchModelKey";
inline constexpr char kBone[] = "Bone";

sead::SafeString& getFmdbName(SubModel& owner);
sead::SafeString& getModelProjectName(SubModel& owner);
sead::SafeString& getSearchModelKey(SubModel& owner);
sead::SafeString& getBone(SubModel& owner);
}  // namespace SubModelValueAccessors

pp::VisitResult visitValues(SubModel& owner, pp::ValueVisitor& visitor) {
    namespace fields = SubModelValueAccessors;

    if (visitor.field(fields::kFmdbName, fields::getFmdbName(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kModelProjectName, fields::getModelProjectName(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kSearchModelKey, fields::getSearchModelKey(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kBone, fields::getBone(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component

namespace engine::reaction {

namespace [[gnu::visibility("hidden")]] PropertyParamValueAccessors {
inline constexpr char kPropertyName[] = "PropertyName";
inline constexpr char kPropertyNameHash[] = "PropertyNameHash";
inline constexpr char kPropertyType[] = "PropertyType";
inline constexpr char kIsRegisterElementRuntime[] = "IsRegisterElementRuntime";
inline constexpr char kIsSetXLinkProperty[] = "IsSetXLinkProperty";

sead::SafeString& getPropertyName(PropertyParam& owner);
unsigned int& getPropertyNameHash(PropertyParam& owner);
engine::reaction::PropertyParamPropertyTypeValue& getPropertyType(PropertyParam& owner);
bool& getIsRegisterElementRuntime(PropertyParam& owner);
bool& getIsSetXLinkProperty(PropertyParam& owner);
}  // namespace PropertyParamValueAccessors

pp::VisitResult visitValues(PropertyParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PropertyParamValueAccessors;

    if (visitor.field(fields::kPropertyName, fields::getPropertyName(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPropertyNameHash, fields::getPropertyNameHash(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPropertyType, fields::getPropertyType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsRegisterElementRuntime, fields::getIsRegisterElementRuntime(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIsSetXLinkProperty, fields::getIsSetXLinkProperty(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction

namespace engine::reaction {

namespace [[gnu::visibility("hidden")]] TriggerParamValueAccessors {
inline constexpr char kKey[] = "Key";
inline constexpr char kOverrideType[] = "OverrideType";
inline constexpr char kPositionType[] = "PositionType";
inline constexpr char kMatrixType[] = "MatrixType";
inline constexpr char kPriorityOffset[] = "PriorityOffset";
inline constexpr char kPriorityScale[] = "PriorityScale";

sead::SafeString& getKey(TriggerParam& owner);
engine::reaction::TriggerParamOverrideTypeValue& getOverrideType(TriggerParam& owner);
engine::reaction::TriggerParamPositionTypeValue& getPositionType(TriggerParam& owner);
engine::reaction::TriggerParamMatrixTypeValue& getMatrixType(TriggerParam& owner);
float& getPriorityOffset(TriggerParam& owner);
float& getPriorityScale(TriggerParam& owner);
}  // namespace TriggerParamValueAccessors

pp::VisitResult visitValues(TriggerParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = TriggerParamValueAccessors;

    if (visitor.field(fields::kKey, fields::getKey(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kOverrideType, fields::getOverrideType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPositionType, fields::getPositionType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMatrixType, fields::getMatrixType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPriorityOffset, fields::getPriorityOffset(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPriorityScale, fields::getPriorityScale(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction

namespace engine::sound {

namespace [[gnu::visibility("hidden")]] VolumeCheckParameterValueAccessors {
inline constexpr char kErrorName[] = "ErrorName";
inline constexpr char kMeasureType[] = "MeasureType";
inline constexpr char kThreshold[] = "Threshold";
inline constexpr char kRequiredVolumeOverSecForReport[] = "RequiredVolumeOverSecForReport";

sead::SafeString& getErrorName(VolumeCheckParameter& owner);
engine::sound::VolumeCheckParameterMeasureTypeValue& getMeasureType(VolumeCheckParameter& owner);
float& getThreshold(VolumeCheckParameter& owner);
float& getRequiredVolumeOverSecForReport(VolumeCheckParameter& owner);
}  // namespace VolumeCheckParameterValueAccessors

pp::VisitResult visitValues(VolumeCheckParameter& owner, pp::ValueVisitor& visitor) {
    namespace fields = VolumeCheckParameterValueAccessors;

    if (visitor.field(fields::kErrorName, fields::getErrorName(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMeasureType, fields::getMeasureType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kThreshold, fields::getThreshold(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kRequiredVolumeOverSecForReport, fields::getRequiredVolumeOverSecForReport(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::sound

namespace engine::xlink {

namespace [[gnu::visibility("hidden")]] PropertyParamValueAccessors {
inline constexpr char kPropertyName[] = "PropertyName";
inline constexpr char kPropertyType[] = "PropertyType";
inline constexpr char kMinimum[] = "Minimum";
inline constexpr char kMaximum[] = "Maximum";

sead::SafeString& getPropertyName(PropertyParam& owner);
engine::xlink::PropertyParamPropertyTypeValue& getPropertyType(PropertyParam& owner);
float& getMinimum(PropertyParam& owner);
float& getMaximum(PropertyParam& owner);
}  // namespace PropertyParamValueAccessors

pp::VisitResult visitValues(PropertyParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PropertyParamValueAccessors;

    if (visitor.field(fields::kPropertyName, fields::getPropertyName(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kPropertyType, fields::getPropertyType(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMinimum, fields::getMinimum(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kMaximum, fields::getMaximum(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::xlink
