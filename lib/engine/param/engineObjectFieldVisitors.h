#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace engine::event {
class NonEventMemberDetailParam;
}  // namespace engine::event

namespace engine::component {

class BlackboardParamTable {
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

namespace engine::event {

class NonEventMemberSetting {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    engine::event::NonEventMemberDetailParam* mCharacterHideParam;
    engine::event::NonEventMemberDetailParam* mOtherHideParam;
    [[maybe_unused]] unsigned char mReserved48[0x4];
    unsigned char mOverrideFlags[3];
};

}  // namespace engine::event

namespace engine::infmap {

class InfluenceMapMixtureSetting {
public:
    pp::VisitResult registerObjects(pp::ObjectRegistrationVisitor& visitor);

private:
    [[maybe_unused]] unsigned char mReserved00[0x38];
    pp::EmbeddedParameter mCurves;
    [[maybe_unused]] unsigned char mReserved40[0x38];
    pp::EmbeddedParameter mMixtureElementSettings;
    [[maybe_unused]] unsigned char mReserved80[0x24];
    unsigned char mOverrideFlags[4];
};

}  // namespace engine::infmap
