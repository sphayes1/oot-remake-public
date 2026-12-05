#pragma once

#include "pp/ppParamVisitor.h"

namespace game::effect {

class EffectModuleParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getIsDebugHyruleCastleCS();
    sead::Vector3f& getHyruleCastleCSCenter();
    float& getHyruleCastleCSRadius();
    bool& getIsDebugHyruleCastleHypocenter();
    sead::Vector3f& getHyruleCastleHypocenterCenter();
    float& getHyruleCastleHypocenterRadius();
    float& getHyruleCastleHypocenterHeight();
    bool& getIsDebugDeathMountainHypocenter();
    sead::Vector3f& getDeathMountainHypocenterCenter();
    float& getDeathMountainHypocenterRadius();
    float& getDeathMountainHypocenterHeight();
    bool& getIsDebugKorokForest();
    sead::Vector3f& getKorokForestCenter();
    float& getKorokForestRadius();
    float& getKorokForestHeight();
};

}  // namespace game::effect

namespace game::gfx {

class EnvObjInitializeParameter {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getAmbientLightNum();
    int& getDirectionalLightNum();
    int& getHemisphereLightNum();
    int& getLocationalLightRigNum();
    int& getMaskedProjLightNum();
    int& getMaskedSpotLightNum();
    int& getFogNum();
    int& getProjectorNum();
    int& getBloomObjNum();
    int& getDepthOfFieldObjNum();
    int& getPointLightNum();
    int& getPointLightRigNum();
    int& getSpotLightNum();
    int& getSpotLightRigNum();
};

class GlassTruthControllerParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getEnableFilter();
    float& getValidRadius();
    pp::Curve& getCurveEnable();
    pp::Curve& getCurveDisable();
    float& getRadiusX();
    float& getRadiusY();
};

class LocationalLightMgrInitializeParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    int& getLightPointNum();
    int& getLightLineNum();
    int& getLightSpotNum();
    int& getLightNaviNum();
    int& getLightAmplifierNum();
    int& getRigObjNum();
    int& getRigPreActorNum();
    int& getCubeMapObjNum();
};

class ModelLodParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getDynamicOffsetForNormal();
    float& getDynamicOffsetForStaticDemo();
    float& getStaticOffset();
    float& getFovyScaleForNoraml();
    float& getFovyScaleForTimeline();
    float& getMaxLevelDistScale();
    float& getLodStartDistCoefForHandheld();
    float& getLodStartDistCoefForConsole();
};

class ModelSceneExtensionParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getModelSceneEnvParam();
    sead::SafeString& getEnvObjInitParam();
    sead::SafeString& getLocationalLightMgrInitParam();
    sead::SafeString& getLocationalLightRigSettingList();
    sead::SafeString& getUIModelSceneEnvParam();
    sead::SafeString& getUIEnvObjInitParam();
    sead::SafeString& getUILocationalLightMgrInitParam();
    sead::SafeString& getUILocationalLightRigSettingList();
    sead::SafeString& getSceneShadingAnalyzerParam();
    sead::SafeString& getLightTimeTableList();
    sead::SafeString& getGlassTruthControllerParam();
    sead::SafeString& getWaterSurfaceSimulationParam();
    sead::SafeString& getLocalDepthShadowParam();
    sead::SafeString& getBakeLightResourceRendererParam();
    sead::SafeString& getSpecialFxParam();
    sead::SafeString& getModelLodParam();
    pp::Color4f& getBrightDamageFxColor();
    pp::Color4f& getDarkDamageFxColor();
    sead::Vector3f& getDamageFxDir();
    pp::Curve& getDamageFxRatioCurve();
    pp::Color4f& getStunFxColorHigh();
    pp::Color4f& getStunFxColorMiddle();
    pp::Color4f& getStunFxColorLow();
    sead::Vector3f& getStunFxDir();
    pp::Curve& getStunFxRatioCurve();
};

class ModuleInitializeParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    unsigned int& getTexatureHandleNum();
    unsigned int& getTextureCompactionJobNum();
    unsigned int& getTextureCacheRejectionThreshold();
    sead::SafeString& getTextureUserDataList();
};

class WarpUnitParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Color4f& getColor0();
    bool& getIsOverrideIntensityCurve();
    pp::Curve& getIntensityCurve();
    bool& getIsOverrideDissolveCurve();
    pp::Curve& getDissolveCurve();
};

class WaterSurfaceSimulationParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getVelocityDamping();
    float& getHeightDamping();
    int& getSubStep();
    float& getSimulationSpeed();
    float& getVelocityDiff();
    float& getHeightDiff();
    float& getWaterDepth();
    float& getNormalHeight();
    int& getNormalOffset();
    float& getWeaponIntensity();
    float& getWeaponRadius();
    float& getWeaponRadiusMin();
    int& getWeaponFrame();
};

}  // namespace game::gfx
