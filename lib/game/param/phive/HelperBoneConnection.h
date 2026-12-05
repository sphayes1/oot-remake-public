#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class __attribute__((visibility("hidden"))) HelperBoneConnectionDriverAttributeValue;

class HelperBoneConnection {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getDriverParamId();
    phive::HelperBoneConnectionDriverAttributeValue& getDriverAttribute();
    pp::Curve& getDrivenCurve();
};

}  // namespace phive
