#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {

class ShapeParamObjects {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getSphere();
    pp::EmbeddedParameter* getBox();
    pp::EmbeddedParameter* getCapsule();
    pp::EmbeddedParameter* getCylinder();
    pp::EmbeddedParameter* getPolytope();
    pp::EmbeddedParameter* getPrism();
    pp::EmbeddedParameter* getCone();
    pp::EmbeddedParameter* getSDFSurfaceOfRevolution();
    pp::EmbeddedParameter* getHeightField();
    pp::EmbeddedParameter* getPhshMesh();
    pp::EmbeddedParameter* getTmbMesh();
    pp::EmbeddedParameter* getTeraMesh();
    pp::EmbeddedParameter* getConstraintGraphForBreakable();

    unsigned char mReserved00[0x10];
    pp::ObjectParentLink<ShapeParamObjects> mParent;
    unsigned char mReserved28[0x10];
    pp::EmbeddedParameter* mAutoCalc;
    unsigned char mReserved40[0xf0];
    pp::EmbeddedParameter* mInstancingCompound;
    unsigned char mReserved138[0x12f];
    unsigned char mOverrideFlags[3];
};

}  // namespace phive
