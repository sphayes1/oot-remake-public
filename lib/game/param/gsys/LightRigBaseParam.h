#pragma once

#include "pp/ppParamVisitor.h"

namespace gsys {

class LightRigBaseParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    int& getAnmType();
    float& getIntensity();
    pp::Color4f& getColor();
    pp::Color4f& getColorOffset();
    float& getRadius();
    float& getRadiusOffset();
    float& getCycleA();
    float& getCycleB();
    float& getCycleAR();
    float& getCycleBR();
    float& getDampParam();
    sead::Vector3f& getOffset();
    bool& getIsOffsetWorld();
    bool& getIsSyncScale();
};

}  // namespace gsys
