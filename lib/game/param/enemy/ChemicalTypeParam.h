#pragma once

#include "pp/ppParamVisitor.h"

namespace game::enemy {

enum class __attribute__((visibility("hidden"))) ChemicalTypeParamChemicalTypeValue : int;

class ChemicalTypeParam {
public:
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);

private:
    pp::VisitResult visitBase(pp::ValueVisitor& visitor);
    game::enemy::ChemicalTypeParamChemicalTypeValue& getChemicalType();
    pp::VisitResult visitBase(pp::ParamVisitor& visitor);

    unsigned char mReserved0[56];
    game::enemy::ChemicalTypeParamChemicalTypeValue mChemicalType;
    unsigned char mChemicalTypeOverride;
};

}  // namespace game::enemy
