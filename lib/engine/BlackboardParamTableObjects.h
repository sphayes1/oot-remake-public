#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace engine::component {

class BlackboardParamTableObjects {
public:
    pp::VisitResult visitObjects(pp::ObjectVisitor& visitor);

private:
    pp::EmbeddedParameter* getBlackboardParamStringArray();
    pp::EmbeddedParameter* getBlackboardParamS8Array();
    pp::EmbeddedParameter* getBlackboardParamS16Array();
    pp::EmbeddedParameter* getBlackboardParamS32Array();
    pp::EmbeddedParameter* getBlackboardParamS64Array();
    pp::EmbeddedParameter* getBlackboardParamU8Array();
    pp::EmbeddedParameter* getBlackboardParamU16Array();
    pp::EmbeddedParameter* getBlackboardParamU32Array();
    pp::EmbeddedParameter* getBlackboardParamU64Array();
    pp::EmbeddedParameter* getBlackboardParamF32Array();
    pp::EmbeddedParameter* getBlackboardParamF64Array();
    pp::EmbeddedParameter* getBlackboardParamBoolArray();
    pp::EmbeddedParameter* getBlackboardParamVec3fArray();
    pp::EmbeddedParameter* getBlackboardParamVec3iArray();
    pp::EmbeddedParameter* getBlackboardParamClr4fArray();
    pp::EmbeddedParameter* getBlackboardParamMtx33fArray();
    pp::EmbeddedParameter* getBlackboardParamMtx34fArray();
    pp::EmbeddedParameter* getBlackboardParamQuatfArray();
    pp::EmbeddedParameter* getBlackboardParamPtrArray();
    pp::EmbeddedParameter* getBlackboardParamCustomTypeArray();
};

}  // namespace engine::component
