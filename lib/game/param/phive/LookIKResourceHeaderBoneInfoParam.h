#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) LookIKResourceHeaderBoneInfoParamBoneAttributeValue;

class LookIKResourceHeaderBoneInfoParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    sead::SafeString& getBoneName();
    phive::LookIKResourceHeaderBoneInfoParamBoneAttributeValue& getBoneAttribute();
};

}  // namespace phive
