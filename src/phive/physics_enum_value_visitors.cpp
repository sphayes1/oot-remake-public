#include "phive/physicsEnumValueVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"
#include "game/param/phive/SnakeMultiBoneIKSolverParam.h"
#include "phive/PoseFeatureMapperParam.h"
#include "phive/RigidBodySensorParam.h"
#include "phive/RopeExtensionSensorUnitParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::PoseFeatureMapperParamMapperTypeValue>;
extern template class TypedParam<phive::RigidBodySensorParamMotionTypeValue>;
extern template class TypedParam<phive::RopeExtensionSensorUnitParamContactCollectionModeValue>;
extern template class TypedParam<phive::SnakeMultiBoneIKSolverParamBaseForwardAxisValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace [[gnu::visibility("hidden")]] PoseFeatureMapperParamValueAccessors {
inline constexpr char kMapperType[] = "MapperType";
inline constexpr char kRootOffsetParamPath[] = "RootOffsetParamPath";
inline constexpr char kFootContactParamPath[] = "FootContactParamPath";
inline constexpr char kArmExternalParamPath[] = "ArmExternalParamPath";
inline constexpr char kHipTailParamPath[] = "HipTailParamPath";
inline constexpr char kArmWingParamPath[] = "ArmWingParamPath";

phive::PoseFeatureMapperParamMapperTypeValue& getMapperType(PoseFeatureMapperParam& owner);
sead::SafeString& getRootOffsetParamPath(PoseFeatureMapperParam& owner);
sead::SafeString& getFootContactParamPath(PoseFeatureMapperParam& owner);
sead::SafeString& getArmExternalParamPath(PoseFeatureMapperParam& owner);
sead::SafeString& getHipTailParamPath(PoseFeatureMapperParam& owner);
sead::SafeString& getArmWingParamPath(PoseFeatureMapperParam& owner);
}  // namespace PoseFeatureMapperParamValueAccessors

pp::VisitResult visitValues(PoseFeatureMapperParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PoseFeatureMapperParamValueAccessors;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getMapperType>{fields::kMapperType},
        pp::AccessorValueField<&fields::getRootOffsetParamPath>{fields::kRootOffsetParamPath},
        pp::AccessorValueField<&fields::getFootContactParamPath>{fields::kFootContactParamPath},
        pp::AccessorValueField<&fields::getArmExternalParamPath>{fields::kArmExternalParamPath},
        pp::AccessorValueField<&fields::getHipTailParamPath>{fields::kHipTailParamPath},
        pp::AccessorValueField<&fields::getArmWingParamPath>{fields::kArmWingParamPath});
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] RigidBodySensorParamValueAccessors {
pp::VisitResult visitBase(RigidBodySensorParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kShapeName[] = "ShapeName";
inline constexpr char kLayerSensor[] = "LayerSensor";
inline constexpr char kSubLayerSensor[] = "SubLayerSensor";
inline constexpr char kMotionType[] = "MotionType";
inline constexpr char kEnableLayerHitMask[] = "EnableLayerHitMask";
inline constexpr char kEnableSubLayerHitMask[] = "EnableSubLayerHitMask";
inline constexpr char kGroupHitTypeCollide[] = "GroupHitTypeCollide";

sead::SafeString& getShapeName(RigidBodySensorParam& owner);
sead::SafeString& getLayerSensor(RigidBodySensorParam& owner);
sead::SafeString& getSubLayerSensor(RigidBodySensorParam& owner);
phive::RigidBodySensorParamMotionTypeValue& getMotionType(RigidBodySensorParam& owner);
sead::SafeString& getEnableLayerHitMask(RigidBodySensorParam& owner);
sead::SafeString& getEnableSubLayerHitMask(RigidBodySensorParam& owner);
bool& getGroupHitTypeCollide(RigidBodySensorParam& owner);
}  // namespace RigidBodySensorParamValueAccessors

pp::VisitResult visitValues(RigidBodySensorParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = RigidBodySensorParamValueAccessors;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getShapeName>{fields::kShapeName},
        pp::AccessorValueField<&fields::getLayerSensor>{fields::kLayerSensor},
        pp::AccessorValueField<&fields::getSubLayerSensor>{fields::kSubLayerSensor},
        pp::AccessorValueField<&fields::getMotionType>{fields::kMotionType},
        pp::AccessorValueField<&fields::getEnableLayerHitMask>{fields::kEnableLayerHitMask},
        pp::AccessorValueField<&fields::getEnableSubLayerHitMask>{fields::kEnableSubLayerHitMask},
        pp::AccessorValueField<&fields::getGroupHitTypeCollide>{fields::kGroupHitTypeCollide});
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] RopeExtensionSensorUnitParamValueAccessors {
inline constexpr char kName[] = "Name";
inline constexpr char kRadius[] = "Radius";
inline constexpr char kLayer[] = "Layer";
inline constexpr char kSubLayer[] = "SubLayer";
inline constexpr char kEnableLayerHitMask[] = "EnableLayerHitMask";
inline constexpr char kEnableSubLayerHitMask[] = "EnableSubLayerHitMask";
inline constexpr char kIsAddToWorldOnReset[] = "IsAddToWorldOnReset";
inline constexpr char kContactCollectionMode[] = "ContactCollectionMode";

sead::SafeString& getName(RopeExtensionSensorUnitParam& owner);
float& getRadius(RopeExtensionSensorUnitParam& owner);
sead::SafeString& getLayer(RopeExtensionSensorUnitParam& owner);
sead::SafeString& getSubLayer(RopeExtensionSensorUnitParam& owner);
sead::SafeString& getEnableLayerHitMask(RopeExtensionSensorUnitParam& owner);
sead::SafeString& getEnableSubLayerHitMask(RopeExtensionSensorUnitParam& owner);
bool& getIsAddToWorldOnReset(RopeExtensionSensorUnitParam& owner);
phive::RopeExtensionSensorUnitParamContactCollectionModeValue& getContactCollectionMode(RopeExtensionSensorUnitParam& owner);
}  // namespace RopeExtensionSensorUnitParamValueAccessors

pp::VisitResult visitValues(RopeExtensionSensorUnitParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = RopeExtensionSensorUnitParamValueAccessors;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getName>{fields::kName},
        pp::AccessorValueField<&fields::getRadius>{fields::kRadius},
        pp::AccessorValueField<&fields::getLayer>{fields::kLayer},
        pp::AccessorValueField<&fields::getSubLayer>{fields::kSubLayer},
        pp::AccessorValueField<&fields::getEnableLayerHitMask>{fields::kEnableLayerHitMask},
        pp::AccessorValueField<&fields::getEnableSubLayerHitMask>{fields::kEnableSubLayerHitMask},
        pp::AccessorValueField<&fields::getIsAddToWorldOnReset>{fields::kIsAddToWorldOnReset},
        pp::AccessorValueField<&fields::getContactCollectionMode>{fields::kContactCollectionMode});
}

}  // namespace phive

namespace phive {

namespace [[gnu::visibility("hidden")]] SnakeMultiBoneIKSolverParamValueAccessors {
pp::VisitResult visitBase(SnakeMultiBoneIKSolverParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kBaseForwardAxis[] = "BaseForwardAxis";
inline constexpr char kBaseUpAxis[] = "BaseUpAxis";
inline constexpr char kIsReverse[] = "IsReverse";
inline constexpr char kIsKeepBoneUpDir[] = "IsKeepBoneUpDir";

phive::SnakeMultiBoneIKSolverParamBaseForwardAxisValue& getBaseForwardAxis(SnakeMultiBoneIKSolverParam& owner);
phive::SnakeMultiBoneIKSolverParamBaseForwardAxisValue& getBaseUpAxis(SnakeMultiBoneIKSolverParam& owner);
bool& getIsReverse(SnakeMultiBoneIKSolverParam& owner);
bool& getIsKeepBoneUpDir(SnakeMultiBoneIKSolverParam& owner);
}  // namespace SnakeMultiBoneIKSolverParamValueAccessors

pp::VisitResult visitValues(SnakeMultiBoneIKSolverParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = SnakeMultiBoneIKSolverParamValueAccessors;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getBaseForwardAxis>{fields::kBaseForwardAxis},
        pp::AccessorValueField<&fields::getBaseUpAxis>{fields::kBaseUpAxis},
        pp::AccessorValueField<&fields::getIsReverse>{fields::kIsReverse},
        pp::AccessorValueField<&fields::getIsKeepBoneUpDir>{fields::kIsKeepBoneUpDir});
}

}  // namespace phive
