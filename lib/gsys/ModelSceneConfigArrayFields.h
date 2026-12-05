#pragma once

#include "engine/param/ArrayFieldVisitor.h"

namespace gsys {

class ModelSceneConfigParam;

// Members accessed by the array-registration visitor.
class ModelSceneConfigArrayFields {
public:
    pp::VisitResult registerArrays(pp::ArrayFieldVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x78];
    alignas(void*) unsigned char mDepthShadowClipPlane0[0x28];
    alignas(void*) unsigned char mDepthShadowClipPlane1[0x28];
    alignas(void*) unsigned char mDepthShadowClipPlane2[0x28];
    alignas(void*) unsigned char mDepthShadowClipPlane3[0x28];
    unsigned char mReserved118[0x100];
    alignas(void*) unsigned char mEnvObjSetTemplates[0x28];
    unsigned char mReserved240[0x406];
    unsigned char mDepthShadowClipPlane0Override;
    unsigned char mDepthShadowClipPlane1Override;
    unsigned char mDepthShadowClipPlane2Override;
    unsigned char mDepthShadowClipPlane3Override;
    unsigned char mReserved64a[0x100];
    unsigned char mEnvObjSetTemplatesOverride;
};

}  // namespace gsys
