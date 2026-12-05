#pragma once

#include "pp/ppObjectFieldVisitor.h"
#include "game/param/phive/ControllerSetParam.h"

namespace phive {

class ControllerSetObjectValues : public ControllerSetParam {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getControllerEntityNamePathAry();
    pp::EmbeddedParameter* getRigidBodyEntityNamePathAry();
    pp::EmbeddedParameter* getControllerSensorNamePathAry();
    pp::EmbeddedParameter* getRigidBodySensorNamePathAry();
    pp::EmbeddedParameter* getMatterRigidBodyNamePathAry();
    pp::EmbeddedParameter* getCColEntityNamePathAry();
    pp::EmbeddedParameter* getExCColEntityNamePathAry();
    pp::EmbeddedParameter* getCColSensorNamePathAry();
    pp::EmbeddedParameter* getExCColSensorNamePathAry();
    pp::EmbeddedParameter* getShapeNamePathAry();
    pp::EmbeddedParameter* getExternalShapeNamePathAry();
    pp::EmbeddedParameter* getAliasEntityList();
    pp::EmbeddedParameter* getAliasSensorList();
    pp::EmbeddedParameter* getHelperBoneList();
    pp::EmbeddedParameter* getHelperBoneControlBoneGroup();
    pp::EmbeddedParameter* getKinematicsCalcTiming();
    pp::EmbeddedParameter* getLookingControllerNamePathAry();
    pp::EmbeddedParameter* getLookIKControllerNamePathAry();
    pp::EmbeddedParameter* getEyeTextureControllerNamePathAry();
    pp::EmbeddedParameter* getEyeBoneControllerNamePathAry();
    pp::EmbeddedParameter* getEyeTexturePatternNamePathAry();
    pp::EmbeddedParameter* getCloth();
    pp::EmbeddedParameter* getClothReaction();
    pp::EmbeddedParameter* getClothAdvandecOption();
    pp::EmbeddedParameter* getClothList();
    pp::EmbeddedParameter* getHalfBlockCheckerTypes();
    pp::EmbeddedParameter* getRagdollStructure();
    pp::EmbeddedParameter* getRagdollReaction();
    pp::EmbeddedParameter* getFishBoneControllerNamePathAry();
    pp::EmbeddedParameter* getTailBoneControllerNamePathAry();
    pp::EmbeddedParameter* getShapeForInstancingCompound();
};

static_assert(sizeof(ControllerSetObjectValues) == sizeof(ControllerSetParam));

}  // namespace phive
