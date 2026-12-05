#pragma once

#include "pp/ppParamVisitor.h"

namespace engine::reaction {

class ReactionConfig {
public:
    pp::VisitResult vfn_18(pp::ParamVisitor& visitor);
    pp::VisitResult vfn_19(pp::ValueVisitor& visitor);

private:
    int& getEmitterPoolSize();
    sead::SafeString& getCollisionReactionSettingPath();
    sead::SafeString& getWaterReactionSettingPath();

    unsigned char mReserved00[0x38];
    sead::SafeString mCollisionReactionSettingPath;
    unsigned char mReserved40[0xb0];
    sead::SafeString mWaterReactionSettingPath;
    int mEmitterPoolSize;
    unsigned char mReservedfc[0x3];
    unsigned char mEmitterPoolSizeOverride;
    unsigned char mCollisionReactionSettingPathOverride;
    unsigned char mWaterReactionSettingPathOverride;
};

}  // namespace engine::reaction
