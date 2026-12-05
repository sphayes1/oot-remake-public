#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace engine::component {

class BlackboardParamTable;

class BlackboardParamTableObjectFields {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    alignas(void*) unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mBlackboardParamBoolArray;
    unsigned char mBlackboardParamBoolArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamClr4fArray;
    unsigned char mBlackboardParamClr4fArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamCustomTypeArray;
    unsigned char mBlackboardParamCustomTypeArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamF32Array;
    unsigned char mBlackboardParamF32ArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamF64Array;
    unsigned char mBlackboardParamF64ArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamMtx33fArray;
    unsigned char mBlackboardParamMtx33fArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamMtx34fArray;
    unsigned char mBlackboardParamMtx34fArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamPtrArray;
    unsigned char mBlackboardParamPtrArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamQuatfArray;
    unsigned char mBlackboardParamQuatfArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamS16Array;
    unsigned char mBlackboardParamS16ArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamS32Array;
    unsigned char mBlackboardParamS32ArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamS64Array;
    unsigned char mBlackboardParamS64ArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamS8Array;
    unsigned char mBlackboardParamS8ArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamStringArray;
    unsigned char mBlackboardParamStringArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamU16Array;
    unsigned char mBlackboardParamU16ArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamU32Array;
    unsigned char mBlackboardParamU32ArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamU64Array;
    unsigned char mBlackboardParamU64ArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamU8Array;
    unsigned char mBlackboardParamU8ArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamVec3fArray;
    unsigned char mBlackboardParamVec3fArrayStorage[0x20];
    pp::EmbeddedParameter mBlackboardParamVec3iArray;
    unsigned char mBlackboardParamVec3iArrayStorage[0x20];
    unsigned char mBlackboardParamStringArrayOverride;
    unsigned char mBlackboardParamS8ArrayOverride;
    unsigned char mBlackboardParamS16ArrayOverride;
    unsigned char mBlackboardParamS32ArrayOverride;
    unsigned char mBlackboardParamS64ArrayOverride;
    unsigned char mBlackboardParamU8ArrayOverride;
    unsigned char mBlackboardParamU16ArrayOverride;
    unsigned char mBlackboardParamU32ArrayOverride;
    unsigned char mBlackboardParamU64ArrayOverride;
    unsigned char mBlackboardParamF32ArrayOverride;
    unsigned char mBlackboardParamF64ArrayOverride;
    unsigned char mBlackboardParamBoolArrayOverride;
    unsigned char mBlackboardParamVec3fArrayOverride;
    unsigned char mBlackboardParamVec3iArrayOverride;
    unsigned char mBlackboardParamClr4fArrayOverride;
    unsigned char mBlackboardParamMtx33fArrayOverride;
    unsigned char mBlackboardParamMtx34fArrayOverride;
    unsigned char mBlackboardParamQuatfArrayOverride;
    unsigned char mBlackboardParamPtrArrayOverride;
    unsigned char mBlackboardParamCustomTypeArrayOverride;
};

}  // namespace engine::component
