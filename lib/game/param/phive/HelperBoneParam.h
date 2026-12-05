#pragma once

#include "pp/ppParamVisitor.h"

namespace phive {

class HelperBoneParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    bool& getUseBoneNamesOrderAsTopology();
};

}  // namespace phive
