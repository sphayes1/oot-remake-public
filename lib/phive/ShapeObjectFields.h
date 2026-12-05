#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace phive {

class ShapeParam;

class ShapeObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter* mAutoCalc;
    pp::EmbeddedParameter mBox;
    unsigned char mBoxStorage[0x20];
    pp::EmbeddedParameter mCapsule;
    unsigned char mCapsuleStorage[0x20];
    pp::EmbeddedParameter mCone;
    unsigned char mConeStorage[0x20];
    pp::EmbeddedParameter mConstraintGraphForBreakable;
    unsigned char mConstraintGraphForBreakableStorage[0x20];
    pp::EmbeddedParameter mCylinder;
    unsigned char mCylinderStorage[0x20];
    pp::EmbeddedParameter mHeightField;
    unsigned char mHeightFieldStorage[0x20];
    pp::EmbeddedParameter* mInstancingCompound;
    pp::EmbeddedParameter mPhshMesh;
    unsigned char mPhshMeshStorage[0x20];
    pp::EmbeddedParameter mPolytope;
    unsigned char mPolytopeStorage[0x20];
    pp::EmbeddedParameter mPrism;
    unsigned char mPrismStorage[0x20];
    pp::EmbeddedParameter mSDFSurfaceOfRevolution;
    unsigned char mSDFSurfaceOfRevolutionStorage[0x20];
    pp::EmbeddedParameter mSphere;
    unsigned char mSphereStorage[0x20];
    pp::EmbeddedParameter mTeraMesh;
    unsigned char mTeraMeshStorage[0x20];
    pp::EmbeddedParameter mTmbMesh;
    unsigned char mTmbMeshStorage[0x20];
    unsigned char mReserved250[0xa];
    unsigned char mSphereOverride;
    unsigned char mBoxOverride;
    unsigned char mCapsuleOverride;
    unsigned char mCylinderOverride;
    unsigned char mPolytopeOverride;
    unsigned char mPrismOverride;
    unsigned char mConeOverride;
    unsigned char mSDFSurfaceOfRevolutionOverride;
    unsigned char mHeightFieldOverride;
    unsigned char mPhshMeshOverride;
    unsigned char mTmbMeshOverride;
    unsigned char mTeraMeshOverride;
    unsigned char mReserved266[0x1];
    unsigned char mInstancingCompoundOverride;
    unsigned char mReserved268[0x1];
    unsigned char mAutoCalcOverride;
    unsigned char mReserved26a[0x1];
    unsigned char mConstraintGraphForBreakableOverride;
};

}  // namespace phive
