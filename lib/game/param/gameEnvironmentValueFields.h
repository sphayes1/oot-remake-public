#pragma once

#include "pp/ppParamVisitor.h"

namespace game::foliage {

class ResLodSetting {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getDistUndergrowth0();
    float& getDistUndergrowth1();
    float& getDistOrnament();
    float& getDistLowTreeShootLeaf();
    float& getDistLowTreeShadow();
    float& getDistLowTree();
    float& getRangeLowTree01();
    float& getRangeLowTree12();
    float& getTurf1PolyLen();
};

class ResModColor {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Color4f& getColor();
    float& getAlbExtractBias();
    bool& getAlbExtractReverse();
    float& getAgeRange();
    float& getAgeGrad();
};

class ResShootLeafUndergrowth {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getShootLeaf();
    float& getScaleMin();
    float& getScaleMax();
    int& getNumBone();
    int& getNumLeaf();
    int& getNumFlower();
};

class ResStone {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getStoneTexName();
    float& getColorScale();
    pp::Color4f& getColorAdjust();
    float& getColorDiffPlus();
    float& getColorDiffMinus();
    float& getRghScale();
    float& getMetalness();
    float& getWidthRate();
    float& getWidthRateRange();
    float& getHeightRate();
    float& getHeightRateRange();
    float& getVtxTransRange();
};

class ResTexName {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    pp::Color4f& getAverageColor();
    float& getMaskRateQuad();
    float& getMaskRate1();
    float& getMaskRate2();
};

}  // namespace game::foliage

namespace game::wm {

class PrequelDofMgrParam {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    float& getDefaultDist();
    float& getDefaultF();
    float& getDefaultBlur();
    bool& getIsEnableDofFarCancel();
};

class ResEnvPalette_VolumeFog {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    bool& getEnableProjectionShadow();
    float& getEHFFalloff();
    float& getEHFYOffset();
    bool& getUseHeightMap();
    bool& getCutoffAtHeightMapMin();
    float& getNoiseStrength();
    float& getNearDensity();
    float& getNearFadeStart();
    float& getNearFadeEnd();
    float& getFarDensity();
    float& getFarFadeStart();
    float& getFarFadeEnd();
    float& getMieDensity();
    float& getMieAnisotropy();
    pp::Color4f& getMieColor();
    float& getRayleighDensity();
    float& getAbsorptionDensity();
    pp::Color4f& getAbsorptionColor();
    float& getEmissionDensity();
    pp::Color4f& getEmissionColor();
};

class ThunderPattern {
public:
    pp::VisitResult visitValues(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getInstanceName();
    float& getStrikeInterval();
    sead::SafeString& getThunderXLinkKey();
    pp::Color4f& getThunderColor();
};

}  // namespace game::wm
