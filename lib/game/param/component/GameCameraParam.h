#pragma once

#include "pp/ppParamVisitor.h"

namespace game::component {

class GameCameraParam {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    bool& getIsUseEngine();
    bool& getIsOutsourceUpdateCamera();
    bool& getIsOutsourceApplyMtxToActor();
    bool& getIsUseCameraCollision();
    bool& getIsUseCameraAlpha();
    bool& getIsUseCollisionForElasticBody();
    float& getSphereColRadiusForElasticBody();
    float& getDefaultNear();
    float& getDefaultFar();
    float& getDefaultFovy();
    float& getDefaultAspect();
    float& getDefaultOffsetX();
    float& getDefaultOffsetY();

    unsigned char mReserved00[0x38];
    float mDefaultAspect;
    float mDefaultFar;
    float mDefaultFovy;
    float mDefaultNear;
    float mDefaultOffsetX;
    float mDefaultOffsetY;
    float mSphereColRadiusForElasticBody;
    bool mIsOutsourceApplyMtxToActor;
    bool mIsOutsourceUpdateCamera;
    bool mIsUseCameraAlpha;
    bool mIsUseCameraCollision;
    bool mIsUseCollisionForElasticBody;
    bool mIsUseEngine;
    unsigned char mIsUseEngineOverride;
    unsigned char mIsOutsourceUpdateCameraOverride;
    unsigned char mIsOutsourceApplyMtxToActorOverride;
    unsigned char mIsUseCameraCollisionOverride;
    unsigned char mIsUseCameraAlphaOverride;
    unsigned char mIsUseCollisionForElasticBodyOverride;
    unsigned char mSphereColRadiusForElasticBodyOverride;
    unsigned char mDefaultNearOverride;
    unsigned char mDefaultFarOverride;
    unsigned char mDefaultFovyOverride;
    unsigned char mDefaultAspectOverride;
    unsigned char mDefaultOffsetXOverride;
    unsigned char mDefaultOffsetYOverride;
};

}  // namespace game::component
