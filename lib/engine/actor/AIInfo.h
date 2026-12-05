#pragma once

#include "engine/engineValueFields.h"

namespace engine::actor {

// Storage and override flags used by this class's registration visitor.
class AIInfoFields : public AIInfo {
public:
    pp::VisitResult registerFields(pp::ParamVisitor& visitor);

private:
    unsigned char mReserved00[0x38];
    sead::SafeString mPostCalcAIRef;
    sead::SafeString mPostSensorAIRef;
    sead::SafeString mPostUpdateMatrix;
    sead::SafeString mRootAIRef;
    unsigned char mRootAIRefOverride;
    unsigned char mPostCalcAIRefOverride;
    unsigned char mPostUpdateMatrixOverride;
    unsigned char mPostSensorAIRefOverride;
};

}  // namespace engine::actor
